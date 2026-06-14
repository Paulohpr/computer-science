#include <stdio.h>

	void bubblesort(int vetor[10]){
   		int i, j;

		for(j = 0; j < 9; j++){
		    for(i = 1; i < 10; i++){
           		if(vetor[i - 1] > vetor[i]){
               		int aux = vetor[i - 1];
               		vetor[i - 1] = vetor[i];
               		vetor[i] = aux;
           		}
        	}
    	}
	}

    int busca_binaria(int vetor[10], int valor){
        int inicio = 0;
        int fim = 10 - 1; // tam do vetor - 1

        while(inicio <= fim){
            int meio = (inicio + fim)/2;

            if(vetor[meio] == valor){
                return meio;
            }

            else if(valor > vetor[meio]){
                inicio = meio + 1;
            }

            else{
                fim = meio - 1;
            }
        }
		 return -1;
    }

	int main(){
		int vetor[10];
		int n;

		scanf("%d", &n); // valor que o usuario quer achar.
		int i;

		for(i = 0; i < 10; i++){
			scanf("%d", &vetor[i]);
		}


		bubblesort(vetor);
        printf("%d", busca_binaria(vetor, n));
		

	}

