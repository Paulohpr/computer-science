#include <stdio.h>
#include <stdlib.h>

struct abb_int {
	int chave;
	struct abb_int *esq, *dir;
};

typedef struct abb_int *p_abb;
p_abb criar_arvore();
p_abb inserir_elementos(p_abb raiz, int chave);
void imprimir_elemento(p_abb raiz);

p_abb criar_arvore() {
	return NULL;
}

p_abb inserir_elementos(p_abb raiz, int chave) {
	p_abb novo;

	if (raiz == NULL) {
		novo = (p_abb) malloc(sizeof(struct abb_int));

		if (novo == NULL) {
			puts("Erro alocacacao de memoria!");
			exit(1);
		}

		novo -> chave = chave;
		novo -> dir = novo -> esq = NULL;
		return novo;
	}

	if (chave <= raiz -> chave) {
		raiz -> esq = inserir_elementos(raiz -> esq, chave);
	}
	else {
		raiz -> dir = inserir_elementos(raiz -> dir, chave);
	}

	return raiz;
}


void imprimir_elemento(p_abb raiz) {
	if (raiz == NULL) {
		printf("()");
		return;
	}

	printf("(%d ", raiz -> chave);
	imprimir_elemento(raiz -> esq);
	printf(" ");
	imprimir_elemento(raiz -> dir);
	printf(")");
}

	int main() {
		p_abb raiz;

		raiz = criar_arvore();

		int n;
		scanf("%d", &n);

		int k;
		for (int i = 0; i < n; i++) {
			scanf("%d", &k);
			raiz = inserir_elementos(raiz, k);
		}

		imprimir_elemento(raiz);
		printf("\n");
		return 0;
	}