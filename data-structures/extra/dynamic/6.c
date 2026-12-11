#include <stdio.h>
#include <stdlib.h>

	int main() {

		int size_memory;

		printf("Digite o tamanho da memoria: ");

		scanf("%d", &size_memory);

		if (size_memory % sizeof(int) != 0) {
			puts("Erro, tamanho da memoria invalido");
			exit(1);
			// return(-1);
		}

		int *memory;
		int num_elementos =  size_memory/sizeof(int);

		memory = (int *) calloc(num_elementos, sizeof(int));

		if (memory == NULL) {
			puts("Erro na alocacao de memoria");
			exit(1);
			// return -1;
		}	

		puts("[1] inserir um valor em determinada posicao");
		puts("[2] consultar o valor em uma determinada posicao");

		int value;

		scanf("%d", &value);

		if (value == 1) {
			int pos;
			puts("Digite a posicao que deseja inserir: ");
			scanf("%d", &pos);

			if (pos < 0 || pos >= num_elementos) {
				puts("Erro, posicao invalida");
				exit(1);
				// return -1;
			}

			int val_insertion;

			puts("Digite o valor: ");
			scanf("%d", &val_insertion);

			memory[pos] = val_insertion;
		}
		else if (value == 2) {
			int pos;
			puts("Digite a posicao que deseja consultar: ");
			scanf("%d", &pos);

			if (pos < 0 || pos >= num_elementos) {
				puts("Erro, posicao invalida");
				exit(1);
				// return -1;
			}

			printf("%d\n", memory[pos]);
		}

		free(memory);
		return 0;
	}