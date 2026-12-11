#include <stdio.h>
#include <stdlib.h>

struct no {
    int valor;
    struct no *esq, *dir;
};

typedef struct no *p_no;

struct no_fila {
    p_no dado_arvore;
    struct no_fila *prox;
};

typedef struct no_fila *p_no_fila;

struct fila {
    p_no_fila ini, fim;
}

typedef struct fila *p_fila;


p_no criar_no(int valor) {
    p_no novo = (p_no) malloc(sizeof(struct no));

    if (novo == NULL) {
        puts("Erro na alocacao de memoria!");
        exit(1);
    }

    novo -> valor = valor;
    novo -> esq = novo -> dir = NULL;

    return novo;
}


p_no arvore_inserir(p_no raiz, int valor) {
    if (raiz == NULL) {
        return criar_no(valor);
    }

    if (raiz -> esq == NULL) {
        raiz -> esq = criar_no(valor)
    }
    else if (raiz -> dir == NULL) {
        raiz -> dir = criar_no(valor);
    }
    else {
        raiz -> esq = arvore_inserir(raiz -> esq, valor);
    }

    return raiz;
}


p_fila criar_fila() {
    p_fila novo = (p_fila) malloc(sizeof(struct fila));

    if (novo == NULL) {
        puts("Erro na alocacao de memoria");
        exit(1);
    }

    novo -> valor = 0;
    novo -> ini = novo -> fim = NULL;

    return novo;
}


p_fila enfileirar(p_fila fila, p_no_fila ) {
    if (fila == NULL) {
        puts("fila n existe, ou erro na alocacao de memoria!");
        exit(1);
    }

    fila -> fim = 

}


void percurso_em_largura(p_no raiz) {
    p_fila fila = criar_fila();
    enfileirar(fila, raiz);
    
    while (!fila_vazia(fila)) {
        raiz = desenfileirar(fila);
        if (raiz != NULL) {
            enfileirar(fila, raiz->esq);
            enfileirar(fila, raiz->dir);
            printf("%d ", raiz->dado);
        }
    }
    destruir_fila(fila);
}

int main() {





}









