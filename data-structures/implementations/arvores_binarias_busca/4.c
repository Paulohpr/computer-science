#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvore();
void destruir_arvore(p_no raiz);
p_no inserir_elementos(p_no raiz, int chave);
p_no remover_elementos(p_no raiz, int chave);
void remover_sucessor(p_no raiz);
void imprimir_emordem(p_no raiz);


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
		/*p_no temp = raiz -> dir
			free(raiz);
			return temp;
			*/
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;
		/*p_no temp = raiz -> esq
		free(raiz);
		return temp;
		*/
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

p_no copiar_arvore(p_no destino, p_no origem) {
	if (origem == NULL) {
		return destino;
	}

	destino = inserir_elementos(destino, origem -> chave);
	destino = copiar_arovre(destino, origem -> esq);
	destino = copiar_arvore(destino, origem -> dir);

	return destino;
}


void imprimir_arvores(p_no arvore_a, p_no arvore_b) {
	p_no uniao = criar_arvore();

	uniao = copiar_arvore(uniao, arvore_a);
	uniao = copiar_arvore(uniao, arvore_b);

	imprimir_emordem(uniao);
	printf("\n");

	destruir_arvore(uniao);
}