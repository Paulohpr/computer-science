#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;

struct no {
	int valor;
	p_no esq, dir;
};

p_no criar_no (int valor){
	p_no novo = malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}

	novo -> valor = valor;
	novo -> esq = novo -> dir = NULL;

	return novo;
}


p_no criar_arvore () {
	p_no raiz = malloc(sizeof(struct no));

	if (raiz == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}

	raiz -> valor = 0
	raiz -> esq = raiz -> dir = NULL;

	return raiz;
}


p_no inserir(p_no raiz, int valor) {
	if (raiz == NULL) {
		raiz = criar_arvore();
	}

	//--- algoritmo recursivo!

}



