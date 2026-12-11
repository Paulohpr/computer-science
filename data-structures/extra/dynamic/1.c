#include <stdio.h>
#include <stdlib.h>

	int main() {
		int *arr;

		arr = (int *) malloc(5 * sizeof(int)); // alocando a memoria do vetor de 5 posicoes

		if (arr == NULL) {
			puts("Erro na alocacao de memoria");
			return -1;
		}

		puts("Digite os valores do array: ");

		for (int i = 0; i < 5; i++) {
			scanf("%d", &arr[i]);
		}

		for (int i = 0; i < 5; i++) {
			printf("%d ", arr[i]);
		}

		free(arr); // liberando a memoria alocada

		return 0;
	}