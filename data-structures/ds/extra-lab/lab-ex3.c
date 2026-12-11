#include <stdio.h>
#include <stdlib.h>
#include <string.h>

    struct candidatos{
        char nome[51];
        char sobrenome[51];
        int altura;
        int peso;
    };

    typedef struct candidatos candidatos;

    int comparacao(const void *x, const void *y){
        
        candidatos *a = (candidatos *)x;
        candidatos *b = (candidatos *)y;

        int aa = abs(180 - a->altura);       // altura prox de 1.80
        int bb = abs(180 - b->altura);
    
        if(aa != bb)
            return aa - bb;

        if(a -> peso <= 75 && b -> peso > 75) // peso n pode ser mais doq 75kg
            return -1;
        
        if(a -> peso > 75 && b -> peso <= 75)
            return -1;
        
        int pa = abs(75 - a -> peso); // peso prox de 75kg
        int pb = abs(75 - b -> peso);
        if(pa != pb)
            return pa - pb;

        int sncomp = strcmp(a -> sobrenome, b -> sobrenome); // cmp sobrenomes
        if(sncomp != 0)
            return sncomp;

        int ncomp = strcmp(a -> nome, b -> nome); // cmp nomes
        if(ncomp != 0)
            return ncomp;

        return 0; // empate
    }

    int main(){

        int n;

        scanf("%d", &n);

        candidatos *vetor;
        vetor = (candidatos *) malloc(n * sizeof(candidatos));

        int i;

        for(i = 0; i < n; i++){
            scanf("%s %s %d %d", vetor[i].nome, vetor[i].sobrenome, &vetor[i].altura, &vetor[i].peso); 
        }        

        qsort(vetor, n, sizeof(candidatos), comparacao);        
        
        for(i = 0; i < n; i++){
            printf("%s, %s\n", vetor[i].sobrenome, vetor[i].nome);
        } 

        free(vetor);

        return 0;
    }
