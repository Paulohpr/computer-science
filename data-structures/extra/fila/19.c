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


p_fila criar_fila() {
	p_fila fila = (p_fila) malloc(sizeof(struct fila));

	if (fila == NULL) {
		printf("Erro na alocacao de memoria");
		exit(1);
	}

	fila -> ini = NULL;
	fila -> fim = NULL;

	return fila;
}


p_fila enfileirar(p_fila fila, int valor) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		printf("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> dado = valor;
	novo -> prox = NULL;

	if (fila -> ini == NULL) { // fila vazia (nova fila)
		fila -> ini = novo;
	}
	else {
		fila -> fim -> prox = novo;
	}

	fila -> fim = novo;

	return fila;
}


int desenfileirar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		printf("Fila vazia OU Fila inexistente!!\n");
		exit(1);
	}

	p_no aux = fila -> ini;

	int valor = fila -> ini -> dado;
	fila -> ini = fila -> ini -> prox;

	if (fila -> ini == NULL) { // removeu-se o ultimo da fila
		fila -> fim == NULL;
	}

	free(aux);
	return valor;
}

/*
19. Fac¸a uma func¸ao para retornar o n ˜ umero de elementos da fila que possuem valor ´ ´ımpar
*/

int qtdImpar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		printf("Fila vazia OU Fila inexistente!!\n");
		exit(1);
	}

	p_no aux = fila -> ini;

	int qtd = 0;

	while (aux != NULL) {
		// para calcular se eh par, basta trocar fazer aux -> dado % 2 == 0
		if (aux -> dado % 2 != 0) { // eh impar
			qtd++;
		}
		aux = aux -> prox;
	}

	return qtd;
}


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
		int impar = qtdImpar(F);

		printf("qtd de numeros IMPARES: %d\n", impar);
}