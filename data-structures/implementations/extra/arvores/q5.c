#include <stdio.h>
#include <stdlib.h>

typedef struct abbint{
    int dado;
    struct abbint *esq;
    struct abbint *dir;
} abb_int;

abb_int* criarabb(int n){
    abb_int *novo = (abb_int*) malloc(sizeof(abb_int));
    if(novo != NULL){
        novo -> dado = n;
        novo -> esq = NULL;
        novo -> dir = NULL;
    }
    
    return novo;
}

abb_int* inserir(abb_int *raiz, int n){
    if(raiz == NULL){
        return criarabb(n);
    }
    if(n <= raiz -> dado){
        raiz -> esq = inserir(raiz -> esq, n);
    } 
    else{
        raiz -> dir = inserir(raiz -> dir, n);
    }

    return raiz;
}

void imprimir_arvore(abb_int *raiz){
    if(raiz == NULL){
        printf("()");
        return;
    }
    
    printf("(%d ", raiz -> dado);
    imprimir_arvore(raiz -> esq);
    printf(" ");
    imprimir_arvore(raiz -> dir);
    printf(")");
}

void liberar_arvore(abb_int *raiz){
    if(raiz != NULL){
        liberar_arvore(raiz -> esq);
        liberar_arvore(raiz -> dir);
        free(raiz);
    }
}

int main(){
    int n;

    if(scanf("%d", &n) != 1){
        return 1;
    }
    abb_int *raiz = NULL;

    for(int i = 0; i < n; i++){
        int val;
        scanf("%d", &val);
        raiz = inserir(raiz, val);
    }

    imprimir_arvore(raiz);
    printf("\n");
    liberar_arvore(raiz);
}