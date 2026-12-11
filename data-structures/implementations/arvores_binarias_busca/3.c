#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvore();
void destruir_arvore(p_no raiz);
p_no inserir_elementos(p_no raiz, int chave);
p_no remover_elementos(p_no raiz, int chave);
void imprimir_emordem(p_no raiz);
void remover_sucessor(p_no raiz);
void imprimir_intervalo(p_no raiz, int a, int b);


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


p_no inserir_elementos(p_no raiz, int chave) {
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
		raiz -> esq = inserir_elementos(raiz -> esq, chave);
	}
	else {
		raiz -> dir = inserir_elementos(raiz -> dir, chave);
	}

	return raiz;
}


p_no remover_elementos(p_no raiz, int chave) {
	if (raiz == NULL) {
		return NULL;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = remover_elementos(raiz -> esq, chave);
	}
	else if (chave > raiz -> chave) {
		raiz -> dir = remover_elementos(raiz -> dir, chave);
	}

	else if (raiz -> esq == NULL) {
		return raiz -> dir;

		/*p_no temp = raiz -> dir;
		free(raiz);
		return temp;*/
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;

		/*p_no temp = raiz -> esq;
		free(raiz);
		return temp;*/
	}
	else {
		remover_sucessor(raiz);
	}

	return raiz;
}


void remover_sucessor(p_no raiz) {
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
}


void imprimir_emordem(p_no raiz) {
	if (raiz == NULL) {
		return;
	}

	imprimir_emordem(raiz -> esq);
	printf("%d ", raiz -> chave);
	imprimir_emordem(raiz -> dir);
}


// q.3) Escreva uma funcao para imprimir todos os elementos em um determinado intervalo
void imprimir_intervalo(p_no raiz, int a, int b) {
	if (raiz == NULL) {
		return;
	}

	imprimir_intervalo(raiz -> esq, a, b);
	
	if (raiz -> chave >= a && raiz -> chave <= b) {
		printf("%d ", raiz -> chave);
	}

	imprimir_intervalo(raiz -> dir, a, b);
}


int main() {
	int a, b;

	p_no tree = criar_arvore();

	tree = inserir_elementos(tree, 90);
	tree = inserir_elementos(tree, 80);
	tree = inserir_elementos(tree, 70);
	tree = inserir_elementos(tree, 60);
	tree = inserir_elementos(tree, 110);
	tree = inserir_elementos(tree, 120);
	tree = inserir_elementos(tree, 130);
	tree = inserir_elementos(tree, 140);
	tree = inserir_elementos(tree, 1);
	tree = inserir_elementos(tree, 2);
	tree = inserir_elementos(tree, 3);
	tree = inserir_elementos(tree, 4);


	puts("Antes de escolher o intervalo: ");
	imprimir_emordem(tree);
	printf("\n\n");

	puts("Digite o intervalo de numeros que deseja ver os numeros da arvore: [a, b]");
	scanf("%d %d", &a, &b);

	puts("Apos escolher o intervalo: ");
	imprimir_intervalo(tree, a, b);
	printf("\n");
	
	destruir_arvore(tree);
	return 0;
}