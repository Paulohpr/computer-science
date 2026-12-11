#include <stdio.h>
#include <stdlib.h>

    int main(){

        int n;
        
        printf("Digite o tamanho do vetor: ");         
        scanf("%d", &n);

        int *v;
        v = (int*) malloc(n * sizeof(int));
        
        if(v == NULL){
            printf("Erro de alocacao de memoria\n");
            exit(1);
        }

        printf("Digite os valores do vetor: ");   
        
        for(int i = 0; i < n; i++){
            scanf("%d", &v[i]);
        }

        int x, mult_x = 0;

        scanf("%d", &x);
        
        for(int i = 0; i < n; i++){
            if(v[i] % x == 0)
                mult_x++;
        }

        printf("Os total de multiplos de %d no vetor eh: %d\n", x, mult_x);
        return 0;
    }
