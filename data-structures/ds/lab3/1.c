#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TAM 100

	int main() {
		char string[MAX_TAM];
		int prioridade;
		int qtdAtividades;

		// criar_fila();

		char buffer[MAX_TAM];

		scanf("%s", string);
		strcpy(buffer, (char *) getchar());

		while (strcmp(buffer, "\n") != 0) {
			scanf("%d", &prioridade);
			//enfileirar();

			scanf("%s", string);
			strcpy(buffer, (char *) getchar());
		}

		scanf("%d", &qtdAtividades);
		


	}