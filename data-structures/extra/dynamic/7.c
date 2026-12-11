#include <stdio.h>
#include <stdlib.h>

	int main() {
		int loteria[6];
		int jogador[6];

		puts("Digite os numeros da loteria");
		int i;

		for (i = 0; i < 6; i++) {
			scanf("%d", &loteria[i]);
		}

		puts("Digite do jogador");
		for (i = 0; i < 6; i++) {
			scanf("%d", &jogador[i]);
		}

		int count = 0;
		for (i = 0; i < 6; i++) {
			for (int j = 0; j < 6; j++) {
				if (loteria[i] == jogador[j]) {
					count++;
				}
			}
		}
		puts("Numeros sorteados: ");
		for (i = 0; i < 6; i++) {
			printf("%d ", loteria[i]);
		}
		puts("");

		if (count == 0) {
			puts("O jogador nao acertou nenhum numero");
			return 0;
		}

		int *arr_corretos;

		arr_corretos = (int *) malloc(count * sizeof(int));

		if (arr_corretos == NULL) {
			puts("Erro na alocacao de memoria");
			exit(1);
			// return -1;
		}

		int idx = 0;
		for (i = 0; i < 6; i++) {
			for (int j = 0; j < 6; j++) {
				if (loteria[i] == jogador[j]) {
					arr_corretos[idx] = loteria[i];
					idx++;
				}
			}
		}

		puts("Numeros corretos: ");
		for (i = 0; i < count; i++) {
			printf("%d ", arr_corretos[i]);
		}
		puts("");

		free(arr_corretos);
		return 0;
	}