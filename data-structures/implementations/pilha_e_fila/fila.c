#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
typedef struct fila *p_fila;

struct no {
    int dado;  
    p_no prox;
};

struct fila {
    p_no ini;
    p_no fim;
};


p_fila criar_fila();
p_fila enfileirar(p_fila fila, int valor);
int desenfileirar(p_fila fila);


p_fila criar_fila() {
    p_fila fila;
    fila = (p_fila) malloc(sizeof(struct fila));
    
    if (fila == NULL) {
        puts("Erro na alocacao de memoria");
        exit(1);
        
    }
    
    fila -> ini = NULL;
    fila -> fim = NULL;
    
    return fila;
}


p_fila enfileirar(p_fila fila, int valor) {
    p_no novo;
    
    novo = (p_no) malloc(sizeof(struct no));
    if (novo == NULL) {
        puts("Erro na alocacao de memoria");
        exit(1);
    }
    
    novo -> dado = valor;
    novo -> prox = NULL;
    
    if (fila -> ini == NULL) { // se a fila estiver vazia, esse eh o primeiro no
        fila -> ini = novo;
        fila -> fim = novo;
        
        return fila;
    }
    
    // se a fila n esta vazia, corrija-se o encadeamento, enfilerando no final da lista e atualizando o indice fim
    
    fila -> fim -> prox = novo;
    fila -> fim = novo;
    
    return fila;
}


int desenfileirar(p_fila fila) {
    if (fila -> ini == NULL) {
        puts("ERRO, fila vazia");
        exit(1);
    }
    
    int valor;
    
    valor = fila -> ini -> dado;
    
    p_no no;
    no = fila -> ini;
    
    if (fila->ini == NULL) {
        fila->fim = NULL;
    }
    
    fila -> ini = fila -> ini -> prox;
    free(no);
    
    return valor;
    
}

    int main() {
        
        p_fila f = criar_fila();
    
        f = enfileirar(f, 10);
        f = enfileirar(f, 20);
        f = enfileirar(f, 30);
    
        printf("Removido: %d\n", desenfileirar(f)); // 10
        printf("Removido: %d\n", desenfileirar(f)); // 20
        printf("Removido: %d\n", desenfileirar(f)); // 30
        
        free(f);
        return 0;
    }
