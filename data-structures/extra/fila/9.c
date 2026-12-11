#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
typedef struct fila *p_fila;
p_fila criar_fila();
p_fila enfileirar(p_fila fila, int valor);
int desenfileirar(p_fila fila);
void imprimir_fila(p_fila fila);


struct no {
	int dado;
	p_no prox;
};


struct fila {
	p_no ini;
	p_no fim;
};

// criar_fila();
p_fila criar_fila() {
	p_fila Fila = (p_fila) malloc(sizeof(struct fila));

	if (Fila == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	Fila -> ini = Fila -> fim = NULL;

	return Fila;
}



// enfileirar();
p_fila enfileirar(p_fila fila, int valor) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> dado = valor;
	novo -> prox = NULL;

	if (fila -> ini == NULL) {
		fila -> ini = novo;
	}
	else {
		fila -> fim -> prox = novo;
	}

	fila -> fim = novo;

	return fila;
}


// desempilhar();

int desenfileirar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		puts("FILA VAZIA ou INEXISTENTE");
		exit(1);
	}

	p_no aux = fila -> ini;
	int valor = fila -> ini -> dado;

	fila -> ini = fila -> ini -> prox;

	if (fila -> ini == NULL) {
		fila -> fim = NULL;
	}


	free(aux);

	return valor;
}

/*
9. Implemente uma func¸ao que imprima os elementos de uma fila
*/

void imprimir_fila(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		puts("ERRO, Fila vazia ou inexistente");
		exit(1);
	}

	p_no aux = fila -> ini;

	while (aux != NULL) {
		printf("[%d] -> ", aux -> dado);
		aux = aux -> prox;
	}

	puts("NULL");
}


int main() {
		p_fila F = criar_fila();

		enfileirar(F, 10);
		enfileirar(F, 9);
		enfileirar(F, 8);
		enfileirar(F, 7);
		enfileirar(F, 6);
		enfileirar(F, 5);

		imprimir_fila(F);	
		
	}