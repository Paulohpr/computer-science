#include <stdio.h>

	void interseccao(int conj_a[], int conj_b[], int a, int b, int conj_intersec[], int *cont) {
		*cont = 0;
		for (int i = 0; i < a; i++) {
			for (int idx = 0; idx < b; idx++) {
				if (conj_a[i] == conj_b[idx]) {
					conj_intersec[i] = conj_a[i];
					(*cont)++; // se n desreferenciar o cont, ele vai "acrescentar" no endereço
				}
			}
		}
	}


	void uniao(int conj_a[], int conj_b[], int a, int b, int conj_uniao[], int *cont) {
   
	}
	

	void diferenca() {

	}




	int main() {
		int tam_a, tam_b, i, tam, cont;

		printf("Digite o tamanho dos conjuntos 1 e 2: ");
		scanf("%d %d", &tam_a, &tam_b);

		int conjunto_a[tam_a];
		int conjunto_b[tam_b];

		printf("Digite o conjunto 1: ");
				
		for (i = 0; i < tam_a; i++) {
			scanf("%d", &conjunto_a[i]);
		}
				
		printf("Digite o conjunto 2: ");
			
		for (i = 0; i < tam_b; i++) {
			scanf("%d", &conjunto_b[i]);
		}

		if (tam_a > tam_b) {
			tam = tam_a;
		}
		else {
			tam = tam_b;
		}

		int conj_intersec[tam];

		interseccao(conjunto_a, conjunto_b, tam_a, tam_b, conj_intersec, &cont);
	
		printf("A interseccao eh: ");

		for (i = 0; i < cont; i++) {
			printf("%d ", conj_intersec[i]);
		}
		printf("\n");

		int conj_uniao[tam];

		uniao(conjunto_a, conjunto_b, tam_a, tam_b, conj_uniao, &cont);

		printf("A uniao eh: ");

		for (i = 0; i < 5; i++) {
			printf("%d ", conj_uniao[i]);
		}

		printf("\n");

		diferenca(conjunto_a, conjunto_b, tam_a, tam_b);



		return 0;
	}