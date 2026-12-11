#include <stdio.h>
#include <stdlib.h>

typedef struct no* p_no;
typedef struct fila* p_fila;
p_fila enfileirar(p_fila f, int valor);
int desenfileirar(p_fila f);
p_fila criar_fila();
void escrever_fila(p_fila f);
p_fila reverso(p_fila f);

struct no {
	int valor;
	p_no prox;
};

struct fila {
	p_no ini;
	p_no fim;
};

// considerando as funcoes de enfilerar, criar_lista e etc ja feitas.

p_fila enfileirar(p_fila f, int valor) {
	p_no novo;
	novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> prox = NULL;
	novo -> valor = valor;

	if (f -> ini == NULL) {
		f -> ini = novo;
	}
	else {
		f -> fim-> prox = novo;
	}

	f -> fim = novo;

	return f;
}


int desenfileirar(p_fila f) {
	if (f -> ini == NULL || f == NULL) {
		puts("FILA VAZIA ou NAO EXISTE");
		exit(1);
	}

	p_no aux;
	aux = f -> ini;
	int valor = f -> ini -> valor;

	f -> ini = f -> ini -> prox;

	if (f -> ini == NULL) { // desenfileirei o ultimo elemento (ultimo no)
		f -> fim = NULL;
	}

	free(aux);

	return valor;
}



p_fila criar_fila() {
	p_fila f = (p_fila) malloc(sizeof(struct fila));
	
	if (f == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}	

	f -> ini = f -> fim = NULL;

	return f;
}

// irei implmentar a funcao a qual a questao pede, reverso();



void escrever_fila(p_fila f) {
	if (f -> ini == NULL || f == NULL) {
		puts("FILA VAZIA ou NAO EXISTE");
		exit(1);
	}

	p_no aux = f -> ini;

	while (aux != NULL) {
		printf("[%d] -> ", aux -> valor);
		aux  = aux -> prox;
	}

	puts("NULL");
}

/*

3. Implemente a func¸ao˜ reverso, que reposiciona os elementos na fila de tal forma que o
in´ıcio da fila torna-se o fim, e vice-versa

*/

p_fila reverso(p_fila f) {
	if (f == NULL || f -> ini == NULL) { // caso que a lista NAO foi criada ou simplesmente esta VAZIA
			return f;
	}

	p_no atual = f -> ini;
	p_no anterior = NULL;
	p_no proximo = NULL;

	f -> fim = f -> ini;

	while (atual != NULL) {
		proximo = atual -> prox;
		atual -> prox = anterior;
		anterior = atual;
		atual = proximo;
	}

	f -> ini = anterior;

	return f;
}





	int main() {
		p_fila F = criar_fila();

		enfileirar(F, 10);
		enfileirar(F, 9);
		enfileirar(F, 8);
		enfileirar(F, 7);
		enfileirar(F, 6);
		enfileirar(F, 5);

		puts("Antes de desenfileirar: ");
		puts("");

		escrever_fila(F);	
		puts("");
		
		desenfileirar(F);
		desenfileirar(F);

		puts("Apos desenfileirar: ");
		puts("");

		escrever_fila(F);	
		puts("");

		puts("FUNCAO reverso() : ");
		puts("");

		reverso(F);


		escrever_fila(F);

	}