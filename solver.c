#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <float.h>
#include "hmod.h" //aquí se encuentran todas los tipos de structs y todas las funciones prototipo 


#include <kinsol/kinsol.h>
#include <nvector/nvector_serial.h>
#include <sundials/sundials_types.h>   /* defs. of sunrealtype, sunindextype */
#include <sunlinsol/sunlinsol_dense.h> /* access to dense SUNLinearSolver */
#include <sunmatrix/sunmatrix_dense.h> /* access to dense SUNMatrix       */



#define FTOL SUN_RCONST(1.e-5) /* function tolerance */
#define STOL SUN_RCONST(1.e-24) /* step tolerance     */
#define ONE    SUN_RCONST(1.0)
#define ZERO   SUN_RCONST(0.0)

N_Vector scale;
int func(N_Vector u, N_Vector fval, void* user_data);
int jac(N_Vector u, N_Vector f, SUNMatrix J, void* user_data, N_Vector tmp1, N_Vector tmp2);
void set_initial_guess(N_Vector u1);

int solve_NLE() {


	create_vec_incog();


	printf("POSICION 1\n");

	SUNContext sunctx;
	sunrealtype fnormtol, scsteptol;
	int glstr, mset, mxiter, retval;
	SUNMatrix J;
	SUNLinearSolver LS;
	N_Vector u, u1, constraints;

	mset = 1;
	mxiter = 1000;
	fnormtol = FTOL;
	scsteptol = STOL;
	SUNContext_Create(SUN_COMM_NULL, &sunctx);

	printf("POSICION 2\n");

	int n_var = num_incognitas * 3; // nºvariables + 2*nºvariables (limite superior e inferior)
	int n_ec = num_equations + 2 * num_incognitas;
	printf("Numero de ecuaciones declaradas: %ld\n", num_equations);
	printf("Numero de ecuaciones a resolver:%d ecuaciones + 2 * %d incognitas = %d\n", num_equations, num_incognitas, n_ec);

	u = N_VNew_Serial(n_var, sunctx);
	u1 = N_VNew_Serial(n_var, sunctx);
	scale = N_VNew_Serial(n_var, sunctx);
	constraints = N_VNew_Serial(n_var, sunctx);

	N_VConst(ONE, scale); //sin escalado
	N_VConst(ZERO, constraints); //sin restricciones


	for (int i = num_equations; i < 3 * num_equations; i = i + 2) {
		NV_Ith_S(constraints, i) = ONE;
		NV_Ith_S(constraints, i + 1) = -ONE;
	}

	printf("POSICION 3: \n");

	imprime_vector_variables();

	set_initial_guess(u1);

	N_VScale(ONE, u1, u);

	/*
	sunrealtype* u_data = N_VGetArrayPointer(u);
	sunrealtype* scale_data = N_VGetArrayPointer(scale);

	if (u_data == NULL || scale_data == NULL) {
	fprintf(stderr, "Error obteniendo punteros internos\n");
	return 1;
	}
	for (int i = 0; i < n; i++) {
	scale_data[i] = fabs(1/u_data[i]);

		// Para evitar escalas cero o demasiado pequeñas, un mínimo:
		if (scale_data[i] < 1e-6) {
			scale_data[i] = 1e-6;
			}
	}
	for(int i = 0; i<n; i++){
		printf("s[%d] = %f\n", i, scale_data[i]);
	}
	*/
	/*
	sunrealtype* udata = N_VGetArrayPointer(u);
	for (int i = 0; i < 3*num_equations; i++) {
	printf("u[%d] = %f\n", i, udata[i]);
	}
	*/

	printf("POSICION 4\n");

	void* kmem = KINCreate(sunctx);
	if (kmem == NULL) {
		fprintf(stderr, "KINCreate failed.\n");
		return 1;
	}

	printf("POSICION 5\n");

	//KINSetUserData(kin_mem, NULL);   
	KINSetConstraints(kmem, constraints);
	KINSetFuncNormTol(kmem, fnormtol);
	KINSetScaledStepTol(kmem, scsteptol);
	KINSetMaxSetupCalls(kmem, 1);
	KINSetNumMaxIters(kmem, mxiter);

	printf("POSICION 6\n");

	if (KINInit(kmem, func, u) != KIN_SUCCESS) {
		fprintf(stderr, "KINInit error.\n");
		return 1;
	}

	printf("POSICION 7\n");

	J = SUNDenseMatrix(n_ec, n_var, sunctx);
	LS = SUNLinSol_Dense(u, J, sunctx);
	KINSetLinearSolver(kmem, LS, J);
	KINSetJacFn(kmem, jac);

	printf("POSICION 8\n");

	int flag = KINSol(kmem, u, KIN_LINESEARCH, scale, scale);


	printf("POSICION 9\n");
	FILE* info;
	info = fopen("informe.txt", "w+");

	FILE* cavett;
	cavett = fopen("sol_cavett", "w+");

	if (flag == KIN_SUCCESS) {
		printf("Solucion encontrada:\n");

	}
	else {
		printf("KINSOL falla en = %d\n", flag);
	}
	printf("Numero de iteraciones %d\n", n_iter);
	for (long int i = 0; i < num_incognitas; i++) {
		fprintf(cavett, "x[%d] = %s = %g\n", i, vector_incognitas[i]->name, NV_Ith_S(u, i));
	}


	retval = KINPrintAllStats(kmem, info, SUN_OUTPUTFORMAT_TABLE);
	sunindextype lflag = SUNLinSolLastFlag(LS);
	printf("Ultima bandera en %lld\n\n", lflag);



	FILE* jaco;
	jaco = fopen("jacob.txt", "w+");
	SUNDenseMatrix_Print(J, jaco);



	//imprime_vector_variables();
	//imprime_ecs_en_var();
	//print_table(); //imprime las hash tables
	//imprime_vector_parametros();

	//Liberar memoria y cerrar archivos
	N_VDestroy(u);
	N_VDestroy(scale);
	N_VDestroy(constraints);
	KINFree(&kmem);
	fclose(jaco);
	fclose(cavett);
	fclose(info);


	printf("Fin solver\n");

	return 0;
}

//Se establece la primera suposición de la solución, es decir los valores, por defecto de las variables_incognita (Dadas por el valor value de la propiedad correspondiente)
void set_initial_guess(N_Vector u1)
{
	sunrealtype* udata;
	udata = N_VGetArrayPointer(u1);
	printf("numero de incognitas: %d\n", num_incognitas);
	// rellena los valores iniciales de las variables
	for (int i = 0; i < num_incognitas; i++) {
		udata[i] = vector_incognitas[i]->value;
		printf("Suposicion inicial para %s (%d) = %f\n", vector_incognitas[i]->name, i + 1, vector_incognitas[i]->value);
	}
	;
	// rellena los valores iniciales para los limites (upper y lower)
	int j = 0;
	for (int i = num_incognitas; i < (num_incognitas) * 3; i = i + 2) {
		udata[i] = vector_incognitas[i - num_incognitas - j]->value - vector_incognitas[i - num_incognitas - j]->lower;
		udata[i + 1] = vector_incognitas[i - num_incognitas - j]->value - vector_incognitas[i - num_incognitas - j]->upper;
		j++;
	}
}


int func(N_Vector u, N_Vector fval, void* user_data) {
	n_iter++;
	sunrealtype* udata;
	udata = N_VGetArrayPointer(u);

	//Como se tienen que actualizar los valores en la hash_table, no se puede directamente guardar así sym->value = NV_ITH_S (u,i), porque la incognita puede encontrarse en la posiciion de la celda 5, variable 8
	//por ello se guarda en el vector_incognita, que lleva también el nombre de la variable a la que pertenece. así se puede editar en la hash table para que fucione en la siguiente iteración en evaluate()
	for (int i = 0; i < num_incognitas; i++) {
		vector_incognitas[i]->value = udata[i];
		int index2 = vector_incognitas[i]->indice_vector;
		vector_variables[index2]->value = vector_incognitas[i]->value;
	}

	//Evalua las ecuaciones pero con los nuevos valores de las variables incógita (comineza una nueva iteración)
	//Recibe un vector con los residuos en la función "enviar_a_evaluar"
	double* residuo_vector = enviar_a_evaluar();

	int j = 0;
	for (int i = num_incognitas; i < num_incognitas * 3; i = i + 2) {

		residuo_vector[i] = udata[i] - udata[i - num_incognitas - j] + vector_incognitas[i - num_incognitas - j]->lower;
		residuo_vector[i + 1] = udata[i + 1] - udata[i - num_incognitas - j] + vector_incognitas[i - num_incognitas - j]->upper;
		j++;
	}

	// copia los residuos al vector de salida
	for (int i = 0; i < 3 * num_incognitas; i++) {
		//printf("RESIDUO DE LA ECUACION %d: %f\n\n", i + 1, residuo_vector[i]);
		NV_Ith_S(fval, i) = residuo_vector[i];
	}

	free(residuo_vector);
	return 0;
}


//Llamada individual a evaluate() de cada ecuación
double* enviar_a_evaluar() {

	double* residuo_vector = malloc(3 * num_incognitas * sizeof(double));
	if (residuo_vector == NULL) {
		fprintf(stderr, "No se pudo asignar memoria para los residuos.\n");
		return NULL;
	}
	for (int i = 0; i < num_equations; i++) {
		struct ast* eq = vector_equations[i];

		double val_izq = evaluate(eq->l);
		double val_der = evaluate(eq->r);

		double residuo = val_izq - val_der;
		residuo_vector[i] = residuo;
	}
	return residuo_vector;
}

//Inspirada en uno de los ejemplos de flex-bison: evaluación de cada ecuación/ no se llama desde el principal si no desde enviar_a_evaluar()
double evaluate(struct ast* nodo) {
	switch (nodo->nodetype) {
	case 'c': return ((struct num*)nodo)->num; //Caso constante
	case 'v': { //Caso variable
		return vector_variables[((struct name*)nodo)->indice_vector]->value;
		fprintf(stderr, "Variable %s no encontrada en el vector de variables\n", ((struct name*)nodo)->name);
		exit(1);
	}
	case 'p': return vector_parametros[((struct name*)nodo)->indice_vector]->value; //Caso parámetro      
	case '+': return evaluate(nodo->l) + evaluate(nodo->r); break;
	case '-': return evaluate(nodo->l) - evaluate(nodo->r); break;
	case '*': return evaluate(nodo->l) * evaluate(nodo->r); break;
	case '/': return evaluate(nodo->l) / evaluate(nodo->r); break;
	case '^': return pow(evaluate(nodo->l), evaluate(nodo->r)); break;
	case 'u': return -evaluate(nodo->r); break;
	case 'f': { //Caso función
		double val = evaluate(nodo->r);
		if (strcmp(nodo->func, "sin") == 0) return sin(val);
		else if (strcmp(nodo->func, "cos") == 0) return cos(val);
		else if (strcmp(nodo->func, "tan") == 0) return tan(val);
		else if (strcmp(nodo->func, "sinh") == 0) return sinh(val);
		else if (strcmp(nodo->func, "cosh") == 0) return cosh(val);
		else if (strcmp(nodo->func, "tanh") == 0) return tanh(val);
		else if (strcmp(nodo->func, "asin") == 0) return asin(val);
		else if (strcmp(nodo->func, "acos") == 0) return acos(val);
		else if (strcmp(nodo->func, "atan") == 0) return atan(val);
		else if (strcmp(nodo->func, "sqrt") == 0) return sqrt(val);
		else if (strcmp(nodo->func, "exp") == 0) return exp(val);
		else if (strcmp(nodo->func, "loge") == 0) return log(val);
		else if (strcmp(nodo->func, "logd") == 0) return log10(val);
		else if (strcmp(nodo->func, "abs") == 0) return fabs(val);
		else {
			fprintf(stderr, "Funcion %s no reconocida\n", nodo->func);
			exit(1);
		}
	}
	default: printf("Error de evaluacion en un nodo: %c\n", nodo->nodetype);
	}
}


int jac(N_Vector u, N_Vector f, SUNMatrix J, void* user_data, N_Vector tmp1, N_Vector tmp2)
{

	//Jij=(F(u+sigma)-F(u))/sigma
	// con sigma = raiz(U)*max(escalado, u)

	int fil = num_equations + 2 * num_incognitas; //numero de funciones
	int col = num_incognitas * 3;  //numero de variables
	double U = DBL_EPSILON;

	//se crean vectores con la misma dimensión
	N_Vector f_jac_mod = N_VClone(f);
	N_Vector u_mod = N_VClone(u);

	//punteros para poder cambiar sus valores 
	sunrealtype* u_data = N_VGetArrayPointer(u);
	sunrealtype* u_mod_data = N_VGetArrayPointer(u_mod);
	sunrealtype* f_jac_data = N_VGetArrayPointer(f);
	sunrealtype* f_jac_mod_data = N_VGetArrayPointer(f_jac_mod);
	sunrealtype* scale_data = N_VGetArrayPointer(scale);

	for (int j = 0; j < col; j++) {
		// Copiar u en u_mod
		memcpy(u_mod_data, u_data, col * sizeof(double));
		double sigma = sqrt(U) * fmax(fabs(u_data[j]), scale_data[j]);
		//printf("sigma= %g", sigma);
		sigma = 1e-10;
		u_mod_data[j] = u_mod_data[j] + sigma;

		//EVALUACIÓN 2: //F(u+sigma)
		func(u_mod, f_jac_mod, user_data);

		//CÁLCULO DE LAS COLUMNAS DEL JACOBIANO
		for (int i = 0; i < fil; i++) {
			SM_ELEMENT_D(J, i, j) = (f_jac_mod_data[i] - f_jac_data[i]) / sigma;
		}
	}

	N_VDestroy(f_jac_mod);
	N_VDestroy(u_mod);

	return 0;

}