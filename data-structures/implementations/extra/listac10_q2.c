#include <stdio.h> 
#include <stdlib.h>

    int main(){
        
        int n;
    
        printf("Digite o tamanho do vetor: ");
        scanf("%d", &n);
        
        int *vet;

        vet = (int*) malloc(n * sizeof(int));

        if(vet == NULL){
            printf("ERRO: memoria insuficiente!\n");
            //return 0;
            exit(1);
        }
        printf("\n");
        printf("Digite os valores do vetor: ");

        for(int i = 0; i < n; i++){
            scanf("%d", &vet[i]);
        }
        printf("\n");
        for(int i = 0; i < n; i++){
            printf("%d ", vet[i]);
        }
        
        printf("\n");

        free(vet);
        return 0;
    }
