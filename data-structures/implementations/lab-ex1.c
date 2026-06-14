#include <stdio.h>
#include <stdlib.h>

    int comparacao(const void *x, const void *y){
        
         double a = *(const double *)x;
         double b = *(const double *)y;
        
        if(a > b) // vai ordenar de forma decrescente
           return -1;
        else if(a < b)
            return 1;
        else
            return 0;
   }


    int main(){

        int n;

        scanf("%d", &n);

        //double vetor[n]; pode criar o vetor de forma estática

        double *vet;
        vet = (double *) malloc(n * sizeof(double));
    
        int i;

        for(i = 0; i < n; i++){ // preencher a matriz com os n valores
            scanf("%lf", &vet[i]);
        }

        qsort(vet, n, sizeof(double), comparacao);
        
        for(i = 0; i < n; i++){ // printar a matriz na tela
            printf("%.2lf\n", vet[i]);
        }

        free(vet);
        
        return 0;        
    }
