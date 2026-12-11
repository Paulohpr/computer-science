#include <stdlib.h>
#include <stdio.h>

typedef struct fila *p_fila;
typedef struct no *p_no;
p_fila criar_fila();
void destruir_fila(p_fila f);
void enfileira(p_fila f, int x);
int desempilhar(p_fila f);
void destruir_nos(p_no no);

struct fila { // head fila
	p_no ini, fim;
};


struct no {
	int dado; 
	struct no *prox;
};


p_fila criar_fila() {
	p_fila f;
	f = (p_fila) malloc(sizeof(struct fila));

	if (f == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
		// return -1;
	}

	f -> fim = NULL;
	f -> ini = NULL;

	return f;
}


void destruir_nos(p_no no) {
    if (no != NULL) {
        destruir_nos(no->prox);
        free(no);
    }
}

void destruir_fila(p_fila f) {
    if (f != NULL) {
        destruir_nos(f->ini); // Libera os nós encadeados recursivamente
        free(f);             // Libera a cabeca da fila
    }
}



void enfileira(p_fila f, int x) {
	// Primeiro cria-se o no, e atribui os elementos a ele

	p_no novo;
	novo = malloc(sizeof(struct no));
	novo -> dado = x;
	novo -> prox = NULL;	

	if (f -> ini == NULL) { // se for o primeiro elemento a ser adiciona a fila
		f -> ini = novo;
	}
	else {
		f -> fim -> prox = novo;
		f -> fim = novo;
	}
}


int desempilhar(p_fila f) {
	if (f -> ini != NULL) {
		p_no primeiro = f -> ini;

		int d = primeiro -> dado;
		f -> ini = f -> ini -> prox;

		if (f -> ini == NULL) {
			f -> fim = NULL;
		}

		free(primeiro);
		return d;
	}
}

