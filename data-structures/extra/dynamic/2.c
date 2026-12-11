#include <stdio.h>
#include <stdlib.h>

	int main() {
		int len;
		int *arr;

		puts("Digite o tamanho do array");
		scanf("%d", &len);

		arr = (int *) malloc(len * sizeof(int)); //alocando a memoria

		if (arr == NULL) {
			puts("Erro na alocacao de memoria");
			return -1;
			// exit(1);
		}

		puts("Digite os valores do array: ");
		for (int i = 0; i < len; i++) {
			scanf("%d", &arr[i]); 
		}


		for (int i = 0; i < len; i++) {
			printf("%d ", arr[i]); 
		}

		free(arr); // desalocando a memoria 
		return 0;




	}