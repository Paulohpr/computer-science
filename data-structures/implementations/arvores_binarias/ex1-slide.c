#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvores(int x, p_no esq, p_no dir);
p_no procurar_no(p_no raiz, int x);
int numero_nos(p_no raiz);
int altura(p_no raiz);

struct no {
	int dado;
	p_no esq, dir; /* pai */
};

p_no criar_arvores(int x, p_no esq, p_no dir) {
	p_no r = (p_no) malloc(sizeof(struct no));

	if (r == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}

	r -> dado = x;
	r -> esq = esq;
	r -> dir = dir;

	return r;
}

p_no procurar_no(p_no raiz, int x) { // DFS (Depty-First Search)
	if (raiz == NULL || raiz -> dado == x) {
		return raiz;
	}

	p_no esq = procurar_no(raiz -> esq, x);

	if (esq != NULL) {
		return esq;
	}

	return procurar_no(raiz -> dir, x);
}

int numero_nos(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	return numero_nos(raiz -> esq) + numero_nos(raiz -> dir) + 1;
}

int altura(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	int h_esq = altura(raiz -> esq);
	int h_dir = altura(raiz -> dir);

	return 1 + (h_esq > h_dir ? h_esq : h_dir);

	/*
	if (h_esq > h_dir) {
    	return 1 + h_esq;
	}
	else {
    	return 1 + h_dir;
	}
	*/
}




	int main() {

	p_no raiz = criar_arvores(1, criar_arvores(2, criar_arvores(4, NULL, NULL), criar_arvores(5, NULL, NULL)), criar_arvores(3, NULL, criar_arvores(6, NULL, NULL)));
	printf("%d\n", altura(raiz));



	}
