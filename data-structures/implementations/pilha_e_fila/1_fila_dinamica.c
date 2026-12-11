#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
typedef struct fila *p_fila;

p_fila criar_fila();
p_fila inicializar(p_fila fila);
p_fila enfileirar(p_fila fila, int valor);
int desenfileirar(p_fila fila);
int ehvazia(p_fila fila);
void destruir_fila(p_fila fila);


struct no {
	int valor;
	p_no prox;
};


struct fila {
	p_no ini;
	p_no fim;
};


// criar_fila();
p_fila criar_fila() {
	p_fila fila = (p_fila) malloc(sizeof(struct fila));

	if (fila == NULL) {
		puts("ERRO, na alocacao de memoria");
		exit(1);
	}

	// poderia inicializar os valores aq, entretanto o problema pede pra criar uma funcao de incializacao

	return fila;
}


// inicializar();
p_fila inicializar(p_fila fila) {
	if (fila == NULL) {
		puts("Fila Inexistente!\n");
		exit(1);
	}

	fila -> ini = NULL;
	fila -> fim = NULL;

	return fila;
}


// enfileirar();
p_fila enfileirar(p_fila fila, int valor) {
	if (fila == NULL) {
		puts("Fila Inexistente!\n");
		exit(1);
	}

	p_no novo = (p_no) malloc(sizeof(struct no));
	novo -> valor = valor;
	novo -> prox = NULL;

	if (fila -> ini == NULL) { // ou seja fila vazia, primeiro elemento a ser adicionado
		fila -> ini = novo;
	}
	else {
		fila -> fim -> prox = novo;
	}
	fila -> fim = novo;

	return fila;
}


// desenfileirar();
int desenfileirar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		puts("Fila Inexistente ou Vazia!\n");
		exit(1);
	}

	p_no aux = fila -> ini;
	int valor = aux -> valor;
	
	fila -> ini = aux -> prox;
	free(aux);

	return valor;
}



// ehvazia();
int ehvazia(p_fila fila) {
	if (fila == NULL) {
		puts("Fila inexistente!");
		exit(1);
	}

	if (fila -> ini == NULL) {
		return 1; // fila eh vazia
	}
	else {
		return 0; // fila n eh vazia
	}
}


// destruir_fila();

void destruir_fila(p_fila fila) {
	if (fila == NULL) {
		puts("Fila inexistente!");
		exit(1);
	}

	p_no aux = fila -> ini;

	while (aux != NULL) {
		p_no temp = aux;
		aux = aux -> prox;
		free(temp);
	}
	free(fila);
}