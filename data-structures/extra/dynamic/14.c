#include <stdio.h>
#include <stdlib.h>

	int main() {
		int linhas, colunas;

		puts("Digite a qtd de LINHAS e COLUNAS");
		scanf("%d %d", &linhas, &colunas);

		int **arr;

		arr = (int **) malloc(linhas * sizeof(int *));

		if (arr == NULL) {
			puts("Erro, na alocacao de memoria");
			exit(1);
			// return -1
		}

		for (int i = 0; i < linhas; i++) {
			arr[i] = (int *) malloc(colunas * sizeof(int));

			if (arr[i] == NULL) {
				puts("Erro, na alocacao de memoria");
				exit(1);
			// return -1
			}
		}


		puts("Digite os valores da matriz: ");

		for (int i = 0; i < linhas; i++) {
			for (int j = 0; j < colunas; j++) {
				scanf("%d", &arr[i][j]);
			}
		}

		for (int i = 0; i < linhas; i++) {
			for (int j = 0; j < colunas; j++) {
				printf("%d ", arr[i][j]);
			}
			puts("");
		}




	}