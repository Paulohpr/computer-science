#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvore(p_no raiz, int valor);

struct no {
	int dado;
	struct no *esq;
	struct no *dir;
};

/*p_no criar_arvore(int valor, p_no esq, p_no dir) {
	p_no tree = (p_no) malloc(sizeof(struct no));

	if (tree == NULL) {
		puts("Erro na alocação de memoria!");
		exit(1);
	}

	tree -> dado = dado;
	tree -> esq = esq;
	tree -> dir = dir;

	return tree;
}

// uma outra forma de implementar:

*/

p_no criar_no(int x) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocação de memoria!");
		exit(1);
	}

	novo -> dado = x;
	novo -> esq = novo -> dir = NULL;

	return novo;
}

int qtdNo_arvore(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	return qtdNo_arvore(raiz -> esq) + qtdNo_arvore(raiz -> dir) + 1;
}


p_no adicionar_elemento(p_no raiz, int x) {
	if (raiz == NULL) {
		return criar_no(x);
	}
	
	if (raiz -> esq == NULL) {
		raiz -> esq = criar_no(x);
	}
	else if (raiz -> dir == NULL) {
		raiz -> dir = criar_no(x);
	}

	else if (qtdNo_arvore(raiz -> esq) > qtdNo_arvore(raiz -> dir)) {
		raiz -> esq = adicionar_elemento(raiz -> esq, x);
	}
	else {
		raiz -> dir = adicionar_elemento(raiz -> dir, x);
	}

	return raiz;
}


int altura_arvore(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	int h_esq = altura_arvore(raiz -> esq);
	int h_dir = altura_arvore(raiz -> dir);

	if (h_esq > h_dir) {
		return h_esq + 1;
	}
	else {
		return h_dir + 1;
	}
}


int qtdNoNivel_arvore(p_no raiz, int nivel) {
	if (raiz == NULL || nivel < 0) {
		return 0;
	}
	
	if (nivel == 0) {
		return 1;
	}

	return qtdNoNivel_arvore(raiz -> esq, nivel - 1) +  qtdNoNivel_arvore(raiz -> dir, nivel - 1);
}

void destruir_arvore(p_no raiz) {
	if (raiz == NULL) {
		return;
	}
	destruir_arvore(raiz -> esq);
	destruir_arvore(raiz -> dir);
	free(raiz);
}

int main() {
    p_no raiz = NULL;

    // Inserindo 7 elementos (forma uma árvore completa de altura 3)
    for (int i = 1; i <= 7; i++) {
        raiz = adicionar_elemento(raiz, i * 10);
    }

    printf("Total de nos: %d\n", qtdNo_arvore(raiz));
    printf("Altura (por nos): %d\n", altura_arvore(raiz));
    printf("Nos no nivel 0: %d\n", qtdNoNivel_arvore(raiz, 0));
    printf("Nos no nivel 1: %d\n", qtdNoNivel_arvore(raiz, 1));
    printf("Nos no nivel 2: %d\n", qtdNoNivel_arvore(raiz, 2));

    destruir_arvore(raiz);
    return 0;
}