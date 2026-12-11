#include <stdio.h>
#include <stdlib.h>

	int main() {
		int n;
		int *arr;

		puts("Digite o tamanho do vetor: ");
		scanf("%d", &n);

		arr = (int *) malloc(n *  sizeof(int)); // alocando a memoria
		
		if (arr == NULL) {
			puts("Erro na alocacao de memoria");
			exit(1); // precisa do stdlib.h
			// return -1;
		}

		puts("Digite os valores do vetor: ");
		
		for (int i = 0; i < n; i++) {
			scanf("%d", &arr[i]);
		}

		int pares = 0, impares = 0;
		for (int i = 0; i < n; i++) {
			if (arr[i] % 2 == 0) {
				pares++;
			}
			else {
				impares++;
			}
		}

		printf("Pares: %d, Impares: %d\n", pares, impares);
		free(arr); // desalocando a memoria
		return 0;
	}