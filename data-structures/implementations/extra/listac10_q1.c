#include <stdio.h>
#include <stdlib.h>

    int main(){

        int *p;

        p = (int*) malloc(5 * sizeof(int)); // a) aloque dinamicamente um array de 5 numeros inteiros

        if(p == NULL){
            printf("ERRO: memoria insuficiente!\n");
            //return 0;
            exit(1);
        }
        
        printf("Digite os 5 números no espaço alocado: "); // b) Peca para o usuario digitar os 5 numeros no espaco alocado,
          
        for(int i = 0; i < 5; i++){
            scanf("%d", &p[i]);
        }        

        for(int i = 0; i < 5; i++){ // c) Mostre na tela os 5 numeros
            printf("%d ", p[i]);
        }

        printf("\n");

        free(p); // d) libere a memoria alocada
        return 0;
    }
