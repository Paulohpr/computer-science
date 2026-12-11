#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
p_no criar_arvore();
p_no inserir_arvore(p_no raiz, int chave);
p_no remover_arvore(p_no raiz, int chave);
p_no remover_sucessor(p_no raiz);

struct no {
	int chave;
	struct no *esq, *dir, *pai;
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
		novo -> esq = novo -> dir = novo -> pai = NULL;
		return novo;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = inserir_arvore(raiz -> esq, chave);
		raiz -> esq -> pai = raiz;
	}
	else {
		raiz -> dir = inserir_arvore(raiz -> dir, chave);
		raiz -> esq -> pai = raiz;
	}

	return raiz;
}


p_no remover_arvore(p_no raiz, int chave) {
	if (raiz == NULL) {
		return NULL;
	}

	if (chave < raiz -> esq) {
		raiz -> esq = remover_arvore(raiz -> esq, chave);
	}	
	else if (chave < raiz -> dir) {
		raiz -> dir = remover_arvore(raiz -> dir, chave);
	}
	else if (raiz -> esq == NULL) {
		return raiz -> dir;
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;
	}
	else {
		remover_sucessor(raiz);
	}
	return raiz;
}


void remover_sucessor(p_no raiz) {
	p_no min = raiz -> dir; // o minimo da subarvore da direita
	p_no pai = raiz; // sera o pai do minimo

	while (min -> esq != NULL) {
		pai = min;
		min = pai -> esq;
	}

	if (pai -> esq == min) {
		pai -> esq = min -> dir;
	}
	else {
		pai -> dir = min -> dir;
	}

	raiz -> chave = min -> chave;
}

// q.1) Implemente a operacao antecessor

p_no maximo(p_no raiz) {
	if (raiz == NULL || raiz -> dir == NULL) {
		return raiz;
	}

	return maximo(raiz -> dir);
}


p_no ancestral_a_esquerda(p_no x) {
    if (x == NULL) {
        return NULL;
    }
    if (x -> pai == NULL || x -> pai -> dir == x) {
        return x -> pai;
    }
    return ancestral_a_esquerda(x -> pai);
}


p_no antecessor(p_no x) {
	if (x -> esq != NULL) {
		return maximo(x -> esq);
	}
	return ancestral_a_esquerda(x);
}

void imprimir_arvore(p_no raiz) {
	if (raiz == NULL) {
		return;
	}
	imprimir_arvore(raiz -> esq);
	printf("%d ", raiz -> chave);
	imprimir_arvore(raiz -> dir);
}
	int main() {

		p_no raiz = criar_arvore();

		inserir_arvore(raiz, 10);
		inserir_arvore(raiz, 10);
		inserir_arvore(raiz, 10);
		inserir_arvore(raiz, 10);
		inserir_arvore(raiz, 10);
		inserir_arvore(raiz, 10);


	}