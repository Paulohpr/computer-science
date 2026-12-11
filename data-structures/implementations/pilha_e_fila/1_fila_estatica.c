#include <stdio.h>
#include <stdlib.h>


typedef struct fila *p_fila;


struct fila {
	int *v;
	int ini, fim, tamanho, n;
};


// criar_fila();
p_fila criar_fila(int n) {
	p_fila fila = (p_fila) malloc(sizeof(struct fila));

	if (fila == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}

	fila -> v = (int *) malloc(n * sizeof(int));

	if (fila -> v == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}


	// poderia inicializar os valores aq, entretanto o problema pede pra criar uma funcao de incializacao

	return fila;

}


// inicializar();
p_fila inicializar(p_fila fila, int n) {
	if (fila == NULL) { // fila vazia
		puts("Fila Inexistente!");
		exit(1);
	}

	for (int i = 0; i < n; i++) {
		fila -> v[i] = 0;
	}

	fila -> ini = 0;
	fila -> fim = 0;
	fila -> tamanho = 0;
	fila -> n = n;

	return fila;
}


// enfileirar();
p_fila enfileirar(p_fila fila, int valor) {
	if (fila == NULL) { // fila vazia
		puts("Fila Inexistente!");
		exit(1);
	}

	if (fila -> tamanho == fila -> n) {
		puts("Fila cheia");
		return fila;
	}

	fila -> v[fila -> fim] = valor;
	fila -> fim = (fila -> fim + 1) % fila -> n;
	fila -> tamanho++;

	return fila;
}

// desenfileirar();
int desenfileirar(p_fila fila) {
	if (fila == NULL || eh_vazia(fila) { // fila vazia
		puts("Fila Inexistente!");
		exit(1);
	}

	int valor = fila -> v[fila -> ini];
	fila -> ini = (fila -> ini + 1) % fila -> n;
	fila -> tamanho--;

	return valor;
}

// eh_vazia() 
int eh_vazia(p_fila fila) {
	if (fila == NULL) {
		puts("fila inexistente");
		exit(1);
	}
	if (fila -> tamanho == 0) {
		return 1; // fila eh vazia
	}
	else { // a fila n eh vazia
		return 0;
	}
}



// eh_cheia ()

int eh_cheia(p_fila fila) {
	if (fila == NULL) {
		puts("fila inexistente");
		exit(1);
	}

	if (fila -> tamanho == fila -> n) {
		return 1; // fila eh cheia
	}
	else { // a fila n eh cheia
		return 0;
	}
}


void destruir_fila(p_fila fila) {
	if (fila == NULL) {
		return;
	}

	if (fila -> v != NULL) {
		free(fila -> v);
	}
	free(fila);
}