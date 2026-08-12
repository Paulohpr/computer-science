#include <stdlib.h>

typedef struct arbi_int {
    int dado;
    struct arbi_int *esq;
    struct arbi_int *dir;
} ab_int;

int altura(ab_int *raiz) {
    if(raiz == NULL){ // pois se a raiz eh vazia, n faz tem como percorrer ate a folha mais profunda
        return 0;
    }

        int esqarvore = altura(raiz -> esq);
        int dirarvore = altura(raiz -> dir);
        
    if(esqarvore > dirarvore){
        return esqarvore + 1;
    } 
    else{
        return dirarvore + 1;
    }
}