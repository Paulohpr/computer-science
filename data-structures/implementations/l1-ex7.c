#include <stdio.h>
#include <math.h> // lembrar de usar -lm

	void interseccao(int x[], int y[], int xx, int yy){
		x[xx];
		y[yy];

		int maior;

		if(xx > yy)
			maior = xx;
		else
			maior = yy;

		int intersecc[maior];
		int cont = 0; // flag contador

		for(int i = 0; i < maior; i++){
			if(x[i] == y[i]){
				intersecc[i] = x[i];
				cont++;
			}
		}

		printf("A interseccao eh: ");
		for(int idx = 0; idx < cont; idx++){
			printf("%d ", intersecc[idx]);
		}
		printf("\n");
	
                int conj_a[a], conj_b[b];

                printf("Digite o conjunto 1: ");
                for(int i = 0; i < a; i++){
                        scanf("%d", &conj_a[i]);
                }

                printf("Digite o conjunto 2: ");
                for(int idx = 0; idx < b; idx++){
                        scanf("%d", &conj_b[idx]);
                }

                interseccao(conj_a, conj_b, a, b);
                // uniao(conj_a, conj_b, a, b);
                diferenca(conj_a, conj_b, a, b);
}

	 void uniao(int x[], int y[], int xx, int yy){
	        x[xx];
                y[yy];

		int tot = xx + yy;
		int uniao[tot];
		int rep = 0;


		int maior;

                if(xx > yy)
                        maior = xx;
                else
                        maior = yy;


		for(int i = 0; i < xx; i++){
			for(int j = 0; j < yy; j++){
				if(x[i] == y[j]
					break;
				else
					uniao[i] = x[i];
				}
		}

		for(int i = 0; i < yy; i++){
			for(int j = 0; j < xx; j++){
				if(y[i] == x[j])
					break;
				else
					uniao[i] = y[i];
			}
		
		}




	//	for(int i = 0; i < xx; i++){ // saber se tem elementos iguais
	//		for(int idx = 0; idx < yy; idx++){
	//			if(x[i] == y[idx])
	//				rep++;
	//		}
	//	}

	//	for(int i = 0; i < xx; i++){
	//		uniao[i] = x[i];
	//	}
	//	for(int i = xx + 1; i < yy; i++){
	//		uniao[i] = y[i];
	//	}
//
		printf("A uniao eh: ");

		for(int i = 0; i < tot; i++){
			printf("%d ", uniao[i]);
		}

        }

	void uniao(int x[], int y[], int xx, int yy){


	int main(){

		int a, b;

		printf("Qual eh o tamanho dos conjuntos 1 e 2: ");
		scanf("%d %d", &a, &b);

		int conj_a[a], conj_b[b];

		printf("Digite o conjunto 1: ");
		for(int i = 0; i < a; i++){
			scanf("%d", &conj_a[i]);
		}

		printf("Digite o conjunto 2: ");
		for(int idx = 0; idx < b; idx++){
			scanf("%d", &conj_b[idx]);
		}

		interseccao(conj_a, conj_b, a, b);
		// uniao(conj_a, conj_b, a, b);
		diferenca(conj_a, conj_b, a, b);
	}

