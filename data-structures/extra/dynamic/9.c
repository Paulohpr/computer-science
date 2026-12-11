#include <stdio.h>
#include <stdlib.h>

	int main() {
		int *vetor;

		vetor = (int *) malloc(sizeof(int));

		if (vetor == NULL) {
			printf("ERRO na alocacao de memoria [vetor]\n");
			exit(1);
		}

		int valor = 0;
		int i = 0;

		while (valor >= 0) {
			puts("Digite um numero: ");
			scanf("%d", &valor);

			if (valor >= 0) {
				vetor[i] = valor;
				i++;

				int *temp = realloc(vetor, (i + 1) * sizeof(int));

				if (temp == NULL) {
	                puts("ERRO na realocacao de memoria");
	                free(vetor); 
	                exit(1);
            	}
            	vetor = temp;
            }
		}
	
		for (int idx = 0; idx < i; idx++) {
			printf("%d ", vetor[idx]);
		}

		free(vetor);
		
		return 0;

	}