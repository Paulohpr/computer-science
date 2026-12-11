#include <stdlib.h>
#include <stdio.h>

typedef struct fila *p_fila;
typedef struct no *p_no;

struct no {
    int dado;
    struct no *prox;
};

struct fila {
    p_no ini, fim;
};

p_fila criar_fila() {
    p_fila f;
    f = malloc(sizeof(struct fila));
    f->ini = NULL;
    f->fim = NULL;
    return f;
}

// Implementação da destruição dos nós da lista
void destruir_lista(p_no inicio) {
    p_no atual = inicio;
    p_no proximo;
    
    while (atual != NULL) {
        proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
}

void destruir_fila(p_fila f) {
    destruir_lista(f->ini);
    free(f);
}

void enfileira(p_fila f, int x) {
    p_no novo;
    novo = malloc(sizeof(struct no)); 
    
    novo->dado = x;
    novo->prox = NULL;

    if (f->ini == NULL) {
        f->ini = novo;
    } else {
        f->fim->prox = novo;
    }
    
    f->fim = novo;
}

int desenfileira(p_fila f) { // Supõe que a fila não é vazia
    p_no primeiro = f->ini;
    int dado = primeiro->dado;
    
    f->ini = f->ini->prox;
    
    if (f->ini == NULL) {
        f->fim = NULL;
    }
        
    free(primeiro);
    return dado;
}

/*Funcao gerada por ia apenas para debugar os codigos do slide, mc202 - unicamp, unidade 13*/

void imprimir_fila(p_fila f) {
    // Verifica se a fila existe e se não está vazia
    if (f == NULL || f->ini == NULL) {
        printf("Fila vazia.\n");
        return;
    }

    p_no atual = f->ini; // Começa pelo primeiro elemento
    
    printf("Elementos da fila: ");
    
    // Percorre a fila até o final
    while (atual != NULL) {
        printf("%d ", atual->dado); // Imprime o dado do nó atual
        atual = atual->prox;        // Avança para o próximo nó
    }
    
    printf("\n"); // Pula uma linha no final para organizar a saída
}

int main () {

    p_fila F = criar_fila();

    enfileira(F, 10);
    imprimir_fila(F);
    enfileira(F, 10);
    enfileira(F, 8);
    imprimir_fila(F);
    desenfileira(F);

    imprimir_fila(F);
    enfileira(F, 12);
    enfileira(F, 13);
    enfileira(F, 15);
    
    desenfileira(F);
    desenfileira(F);
    imprimir_fila(F);

    destruir_fila(F);
}