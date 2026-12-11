#include <stdio.h>
#include <stdlib.h>

	int main() {
		int n;

		puts("Digite o tamanho do vetor");
		scanf("%d", &n);

		int *arr;

		arr = (int *) malloc(n * sizeof(int));

		if (arr == NULL) {
			puts("Erro na alocacao de memoria");
			return -1;
		}

		puts("Digite os valores do vetor: ");
		for (int i = 0; i < n; i++) {
			scanf("%d", &arr[i]);
		}

		puts("Digite um numero inteiro para saber os multiplos do array: ");
		int x;

		scanf("%d", &x);

		int count = 0;

		for (int i = 0; i < n; i++) {
			if (arr[i] % x == 0) {
				count++;
				printf("%d ", arr[i]);
			}
		}
		puts(""); // quebra de linha

		printf("Os multiplo de %d no array são no total: %d\n", x, count);
		free(arr);
		return 0;
	}