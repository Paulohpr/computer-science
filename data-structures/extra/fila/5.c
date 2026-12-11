#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct no *p_no;
typedef struct fila *p_fila;
p_fila enfileirar(p_fila fila, int valor);
int desenfileirar(p_fila fila);
void maior_menor_media(p_fila fila);

struct no {
	int dado;
	p_no prox;
};


struct fila {
	p_no ini;
	p_no fim;
};


// criar_fila()
p_fila criar_fila() {
	p_fila Fila = (p_fila) malloc(sizeof(struct fila));

	if (Fila == NULL) { 
		printf("Erro na alocacao de memoria!!\n");
		exit(1);
	}

	Fila -> ini = NULL;
	Fila -> fim = NULL;

	// Fila -> ini = Fila -> fim = NULL;

	return Fila;
}


// enfileirar

p_fila enfileirar(p_fila fila, int valor) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		printf("Erro na alocacao de memoria!!\n");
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


// desenfileirar

int desenfileirar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		printf("ERRO, Fila vazia ou inexistente!\n");
		exit(1);
	}

	p_no aux;
	aux = fila -> ini;

	int valor = aux -> dado;

	fila -> ini = fila -> ini -> prox;

	if (fila -> ini == NULL) { // tirei o ultimo no restante
		fila -> fim = NULL;
	}

	free(aux);

	return valor;
}


/*
5) Considere uma lista contendo numeros inteiros. Escreva uma func¸ ´ ao que calcule o maior, ˜
o menor e a media aritm ´ etica dos seus elementos.
*/

void maior_menor_media(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		printf("ERRO, Fila vazia ou inexistente!\n");
		exit(1);
	}

	int maior = fila -> ini -> dado;
	int menor = fila -> ini -> dado;
	int media = 0;
	int cont = 0;

	p_no aux = fila -> ini;

	while (aux != NULL) {
		if (aux -> dado > maior) {
			maior = aux -> dado;
		}
		if (aux -> dado < menor) {
			menor = aux -> dado;
		}

		media = media + aux -> dado;
		aux = aux -> prox;

		cont++;
	}

	media = media/cont;

	printf("O maior valor da fila eh: %d\n", maior);
	printf("O menor valor da fila eh: %d\n", menor);
	printf("A media aritmetica da fila eh: %d\n", media);

}


	int main () {

		p_fila F = criar_fila();

		enfileirar(F, 10);
		enfileirar(F, 9);
		enfileirar(F, 8);
		enfileirar(F, 7);
		enfileirar(F, 6);
		enfileirar(F, 5);

		maior_menor_media(F);


	}