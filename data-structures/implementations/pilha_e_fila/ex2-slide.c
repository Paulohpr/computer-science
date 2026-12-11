#include <stdlib.h>
#include <stdio.h>

typedef struct fila *p_fila;
p_fila criar_fila(int N);
void enfileira(p_fila f, int valor);
int desenfileira(p_fila f);


struct fila {
	int *v; // vetor p/armazenar os dados
	int ini, fim, N, tamanho; // ini == inicio da fila (posicao da proxima remocao)
							  // fim == final da final (posicao da proxima insercao)
							  // N == tamanho do vetor à ser alocado
							  // tamanho ==	tamanho da fila (numero de elementos)
};


p_fila criar_fila(int N) {
	p_fila f;
	f = (p_fila) malloc(sizeof(struct fila));

	if (f == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
		// return -1
	}

	f -> v = (int *) malloc(N * sizeof(int));
	
	if (f -> v == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
		// return -1
	}

	f -> ini = 0; // recebe zero pois estou "trabalhando" com posicoes do array, e nao ponteiros
	f -> fim = 0;
	f -> N = N;
	f -> tamanho = 0;

	return f;
}


void enfileira(p_fila f, int valor) {
	f -> v[f -> fim] = valor;
	f -> fim = (f -> fim + 1) % f -> N;
	f -> tamanho++;
}


int desenfileira(p_fila f) {
	int valor = f -> v[f -> ini];
	f -> ini = (f -> ini + 1) % f -> N;
	f -> tamanho--;

	return valor;
}


