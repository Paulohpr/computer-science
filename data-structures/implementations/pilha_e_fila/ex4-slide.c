#include <stdlib.h>

typedef struct no *p_no;
typedef struct pilha *p_pilha;

struct no {
	int dado;
	struct no *prox;
};

struct pilha {
	p_no topo;
};


void empilhar(p_pilha pilha, int valor) {
	p_no novo = (p_no) malloc(sizeof(struct no));
	novo -> dado = valor;
	novo -> prox = pilha -> topo;
	pilha -> topo = novo;
}


int desempilhar(p_pilha pilha) {
	p_no topo = pilha -> topo;
	int valor = topo -> dado;
	pilha -> topo = pilha -> topo -> prox;
	free(topo);

	return valor;
}