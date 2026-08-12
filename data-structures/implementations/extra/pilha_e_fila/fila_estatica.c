#include <stdlib.h>

typedef struct fila *p_fila;

struct fila {
    int *v;
    int ini, fim, N, tamanho;
};

p_fila criar_fila(int N) {
    p_fila F = malloc(sizeof(struct fila));
    F -> v = (int *) malloc(N * sizeof(int));
    F -> ini = 0;
    F -> fim = 0;
    F -> N = N;
    F -> tamanho = 0;

    return F;
}

void enfileira(p_fila f, int valor) {
    f -> v [f -> fim] = valor;
    f -> fim = (f -> fim + 1) % f -> N; // ou seja uma forma de corrigir o vetor, e ele ser circular
    f -> tamanho++;                     // fim = (fim + 1) % capacidade
}    

int desenfileira(p_fila f) {
    int valor = f -> v [f -> ini];
    f -> ini = (f -> ini + 1) % f -> N; // ou seja uma forma de corrigir o vetor, e ele ser circular
    f -> tamanho--;                     // ini (ini + 1) % capacidade
}    





