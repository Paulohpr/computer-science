#include <stdlib.h>

typedef struct arbi_char {
    char dado;
    struct arbi_char *esq;
    struct arbi_char *dir;
} ab_char;

int altura(ab_char *raiz) {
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

void insere(ab_char** p_raiz, ab_char* e) {
    if(*p_raiz == NULL){
        *p_raiz = e;
        return;
    }

    if(altura((*p_raiz) -> dir) < altura((*p_raiz) -> esq)){
        insere(&((*p_raiz)->dir), e);
    } 
    else{
       insere(&((*p_raiz)->esq), e);
    }
}