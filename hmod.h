/**********************************************************************

Fichero de encabezamiento auxiliar

************************************************************************/
#ifndef MODANA_H
#define MODANA_H

#include <stdio.h>
#include <stdbool.h>

#ifdef MODANA_EXPORTS
#define MODANA_API __declspec(dllexport)
#else
#define MODANA_API __declspec(dllimport)
#endif

typedef struct problem {
	int ret;
} problem;

MODANA_API int compile_input(const char* input_f);
MODANA_API problem compile_input_ret(const char* input_f);
MODANA_API int solve_NLE(void);

#define MAXVARECU 50    /* maximo numero de variables por ecuacion */ 
#define MAX_ECS 1000
FILE* info;

void informe(int nivel, const char* fmt, ...);
void yyerror(char* msg);

struct lista {
	char* name;
	struct lista* next;
};

typedef struct identificador {
	int indice_variable;
	int indice_parametro;
	char* name;
	char* type;

	struct identificador* next;
} identificador;

typedef struct symbol {
	char* name;      // tanto name y type se pueden quitar       
	char* type;

	int flag_fixed; //bandera que indica que es una variable dato
	int flag_active; //bandera que indica si aprece en alguna de las ecuaciones

	double value;
	double lower;
	double upper;

	struct ecuacion* ecuaciones[MAX_ECS];
	int num_ec;
}symbol;

typedef struct ecuacion {
	int indice;
}ecuacion;

typedef struct symbol_parameter {
	char* name;
	double value;
}symbol_parameter;

typedef struct ast {
	int nodetype;
	struct ast* l;
	struct ast* r;
	char* func;
}ast;

struct num {
	int nodetype;
	double num;
};

struct name {
	int nodetype;
	char* name;
	int indice_vector; // puede ser del vector_variables o vector_parametros
};

// structs de PROPIEDADES 

typedef struct propiedades {
	char* type;
	double value;
	double lower;
	double upper;
}propiedades;


struct lista_prop2 { //Esta lista está formada por lista_prop1, cada una de estas ultimas listas es de "value", "upper" o "lower"

	struct lista_prop1* actual;
	struct lista_prop2* next;
};

struct lista_prop1 {
	char* name;
	struct num* value;
};

//Struct del vector de incognitas

typedef struct var_incognita {
	char* name;
	double value;
	double upper;
	double lower;
	int indice_vector;

	struct ecuacion* ecuaciones[MAX_ECS];
	int num_ec;
}var_incognita;

//Estructuras para descomposición por bloques




extern int num_equations;
extern int num_incognitas;
extern int num_nonulos;
extern struct var_incognita* vector_incognitas[MAX_ECS];
extern int n_iter;
extern int indice_ec;

#define table_size  1000 //TAMAÑO DE TABLA PARA TIPOS DE VARIABLES

extern ast* vector_equations[MAX_ECS]; //VECTOR DE ASTs PARA GUARDAR ECUACIONES
extern symbol* vector_variables[table_size]; //VECTOR DE VARIABLES, se guardan las variables que aparecen en el archivo de ACM
extern symbol_parameter* vector_parametros[table_size]; //VECTOR DE PARÁMETROS, se guardan los parámetros que aprecen en el archivo de ACM


// FUNCIONES 

identificador* hash_lookup(const char* name);
void add_to_hash_table(struct lista* list, char* name, int def_type_flag, struct lista_prop2* prop);
void update_value(struct lista* list, struct num* value);
void guardar_prop_tipo(char* tipo_de_variable, struct lista_prop2* prop, int tipo_de_propiedad); //tipo de propiedad = 1 (se ha enviado unas propiedades en la declaración de propiedades);
void guardar_ec(struct ast* ecuacion);															//tipo de prop = 2 (se ha enviado props con la declaracion de variables)
ast* new_ast(struct ast* l, int nodetype, struct ast* r);
ast* fun_in_eq(char* func_name, struct ast* r);
ast* var_in_eq(char* name);
ast* num_in_eq(double value);
void completa_valores();
double* enviar_a_evaluar();
double evaluate(struct ast* nodo);


void print_table();
void print_props();
void init_hash_table();
void imprime_vector_variables();
void imprime_vector_parametros();
void imprime_ecs_en_var();
void ecs_en_var();



void create_vec_incog();

int buscar_ecuacion(symbol* var, int indice_ec);



struct tabvar { 					//tabla variables
	int tv_tipo;
	int tv_aparece;
	int tv_no;
	char* tv_id;
	struct tabvar* sig;
};

struct tabecu { 					//tabla ecuaciones
	int te_tipo;
	int te_no;
	int te_var[MAXVARECU + 2];
	int te_sgn[MAXVARECU + 2];
	struct tabvar* te_pvar[MAXVARECU + 2];
	struct tabecu* sig;
};



struct tabvar* tv_nueva(void);
struct tabvar* tv_busca(void);
#endif /* MODANA_H */