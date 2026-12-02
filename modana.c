#include <stdio.h>
#include <stdlib.h>
#include <windows.h> // Necesario para SetConsoleOutputCP


#include "hmod.h"


int main(int argc, char* argv[])
{
	// Configurar la consola para que interprete correctamente UTF-8
	SetConsoleOutputCP(CP_UTF8);

	if (argc != 2)
	{
		fprintf(stderr, "Uso: %s <archivo con modelo>\n", argv[0]);
		return 1;
	}


	// 1. Abrir el fichero en modo lectura
	FILE* input;
	input = fopen(argv[1], "r");
	if (!input)
	{
		fprintf(stderr, "ERROR: No se puede abrir %s\n", argv[1]);
		exit(1);
	}



	/* 2. Mover el puntero al final para saber cuánto mide el archivo */
	if (fseek(input, 0, SEEK_END) != 0) {
		perror("fseek");
		fclose(input);
		return 1;
	}

	long tamano = ftell(input);
	if (tamano < 0) {
		perror("ftell");
		fclose(input);
		return 1;
	}

	if (fseek(input, 0, SEEK_SET) != 0) {
		perror("fseek");
		fclose(input);
		return 1;
	}


	// 3. Reservar memoria para el texto + 1 byte para el carácter nulo '\0'
	char* contenido = (char*)malloc(tamano + 1);
	if (contenido == NULL) {
		perror("Error al reservar memoria");
		fclose(input);
		return 1;
	}
	// 4. Leer todo el archivo de una sola vez
	size_t leidos = fread(contenido, 1, (size_t)tamano, input);
	if (leidos != (size_t)tamano && ferror(input)) {
		perror("fread");
		free(contenido);
		fclose(input);
		return 1;
	}
	contenido[leidos] = '\0'; // Asegurar el final de la cadena de texto

	// 5. Cerrar el archivo y devolver la variable
	fclose(input);


	// 6. Llamar a las funciones
// LLamada sin la estructura de retorno
//   if (compile_input(contenido) != 0) goto error_compile_input;

	struct problem result = compile_input_ret(contenido);
	if (result.ret != 0) goto error_compile_input;

	printf("Compilación correcta\n");

	free(contenido);

	// Resuelve el sistema

	printf("Llamando al solver\n");
	int solve_NLE();
	if (solve_NLE() != 0) goto error_solve_NLE;

	return 0;

error_compile_input:
	printf("Error de compilación\n");
	// IMPORTANTE: Liberar la memoria cuando ya no se use
	free(contenido);

	return 1;

error_solve_NLE:
	printf("Error al resolver el sistema\n");
	return 1;
}



