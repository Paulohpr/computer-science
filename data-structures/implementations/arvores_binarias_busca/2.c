#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvore();
p_no inserir_arvore(p_no raiz, int chave);
p_no remover_arvore(p_no raiz, int chave);
void remover_sucesso(p_no raiz);
void imprimir_inverso(p_no raiz);


struct no {
	int chave;
	struct no *esq, *dir;
};


p_no criar_arvore() {
	return NULL;
}


void destruir_arvore(p_no raiz) {
	if (raiz == NULL) {
		return;
	}

	destruir_arvore(raiz -> esq);
	destruir_arvore(raiz -> dir);
	free(raiz);	
}


p_no inserir_arvore(p_no raiz, int chave) {
	p_no novo;

	if (raiz == NULL) {
		novo = (p_no) malloc(sizeof(struct no));
		
		if (novo == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}

		novo -> chave = chave;
		novo -> esq = novo -> dir = NULL;

		return novo;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = inserir_arvore(raiz -> esq, chave);
	}
	else {
		raiz -> dir = inserir_arvore(raiz -> dir, chave);
	}

	return raiz;
}


p_no remover_arvore(p_no raiz, int chave) {
	if (raiz == NULL) {
		return NULL;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = remover_arvore(raiz -> esq, chave);
	}
	else if (chave > raiz -> chave) {
		raiz -> dir = remover_arvore(raiz -> dir, chave);
	}

	else if (raiz -> esq == NULL) {
		return raiz -> dir;

		/*p_no temp = raiz -> dir;
		free(raiz);
		return temp;
		*/
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;

		/*p_no temp = raiz -> esq;
		free(raiz);
		return temp;
		*/
	}
	else {
		remover_sucesso(raiz);
	}
	return raiz;
}

void remover_sucesso(p_no raiz) {
	p_no min = raiz -> dir;
	p_no pai = raiz;

	while (min -> esq != NULL) {
		pai = min;
		min = min -> esq;
	}
	if (pai -> esq == min) {
		pai -> esq = min -> dir;
	}
	else {
		pai -> dir = min -> dir;
	}

	raiz -> chave = min -> chave;
	//free(min);
}

void imprimir_inverso(p_no raiz) {
	if (raiz == NULL) {
		return;
	}

	imprimir_inverso(raiz -> dir);
	printf("%d ", raiz -> chave);
	imprimir_inverso(raiz -> esq);
}

int main () {
	p_no tree = criar_arvore();

	tree = inserir_arvore(tree, 8);
	tree = inserir_arvore(tree, 7);
	tree = inserir_arvore(tree, 6);
	tree = inserir_arvore(tree, 5);
	tree = inserir_arvore(tree, 11);
	tree = inserir_arvore(tree, 12);
	tree = inserir_arvore(tree, 13);
	tree = inserir_arvore(tree, 14);

	imprimir_inverso(tree);
	printf("\n");

	destruir_arvore(tree);
	tree = NULL;
	return 0;
}