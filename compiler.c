#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h> /*en este momento no se neceista esta librería solo cuando se haga lo de argumentos variables en funciones*/

#define MODANA_EXPORTS

#include "hmod.h"
#include "modana_l.h"


void yyerror(char*);

extern void imprime_vector_variables();
extern void imprime_vector_parametros();

FILE* info;

ast* vector_equations[MAX_ECS];
symbol* vector_variables[table_size];
symbol_parameter* vector_parametros[table_size];

extern int yyparse();
extern char* yytext;

extern int lineno;
extern char linebuf[];
extern int tokenpos;

extern YY_BUFFER_STATE yybs;
extern YY_BUFFER_STATE yy_scan_string(const char* str);
extern void yy_delete_buffer(YY_BUFFER_STATE buffer);
//extern int yydebug; 


int compile_input(const char* input_f)
{
	if (input_f == NULL) {
		fprintf(stderr, "compile_input: input_f is NULL\n");
		return 1;
	}
	size_t len = strlen(input_f);
	if (len == 0) {
		fprintf(stderr, "compile_input: input is empty\n");
		return 1;
	}

	fprintf(stderr, "compile_input: input length is %zu\n", len);

	info = fopen("informe.txt", "w+");
	if (info == NULL) {
		perror("Error al abrir el archivo");
		return 1;
	}

	fprintf(info, "%s", input_f);

	FILE* cavett;
	cavett = fopen("sol_cavett.txt", "w+");


	//yydebug = 1;
	//   

	YY_BUFFER_STATE yybs;
	yybs = yy_scan_string(input_f);
	printf("POSICION 01: buffer\n");

	printf(" Total buffer len: %lu bytes\n", sizeof(yybs));
	printf("yybs: %p\n", (void*)yybs);

	init_hash_table();
	int result_parser = yyparse();
	printf("yyparse ha terminado con código %d\n", result_parser);
	yy_delete_buffer(yybs);


	create_vec_incog();

	imprime_vector_variables();

	imprime_vector_parametros();

	fprintf(info, "%s", input_f);


	fclose(cavett);
	fclose(info);
	printf("Final correcto \n");
	return result_parser;
}

void yyerror(char* errmsg)
{
	extern int yynerrs;
	/*	fprintf(stderr, "%s\n", errmsg); */
	printf("[error %d] linea %d: %s cerca de %s\n", yynerrs + 1, lineno, errmsg, yytext);
	printf("\n%s\n", linebuf);
	printf("%*s\n", tokenpos, "^");
}

//*******************************************************************************************************


problem compile_input_ret(const char* input_f)
{
	if (input_f == NULL) {
		fprintf(stderr, "compile_input: input_f is NULL\n");
		problem p = { 1 };
		return p;
	}
	size_t len = strlen(input_f);
	if (len == 0) {
		fprintf(stderr, "compile_input: input is empty\n");
		problem p = { 1 };
		return p;
	}

	fprintf(stderr, "compile_input: input length is %zu\n", len);
	info = fopen("informe.txt", "w+");
	if (info == NULL) {
		perror("Error al abrir el archivo");
		problem p = { 1 };
		return p;
	}

	fprintf(info, "%s", input_f);

	FILE* cavett;
	cavett = fopen("sol_cavett.txt", "w+");


	//yydebug = 1;
  

	YY_BUFFER_STATE yybs;
	yybs = yy_scan_string(input_f);

	printf(" Total buffer len: %lu bytes\n", sizeof(yybs));
	fprintf(info, "%s", yybs);
	printf("yybs: %p\n", (void*)yybs);

	init_hash_table();
	int result_parser = yyparse();
	printf("yyparse ha terminado con código %d\n", result_parser);
	yy_delete_buffer(yybs);


	imprime_vector_variables();

	imprime_vector_parametros();

	fprintf(info, input_f);


	fclose(cavett);
	fclose(info);
	printf("Final correcto \n");
	problem p = { result_parser };
	return p;
}