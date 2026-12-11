#include <stdlib.h>
#include <stdio.h>

typedef struct no *p_no;
typedef struct pilha *p_pilha;
p_pilha criar_pilha();
p_pilha inicializar_pilha(p_pilha pilha);
p_pilha push(p_pilha pilha, int valor);
int pop(p_pilha pilha);
void destruir_pilha(p_pilha pilha);
int eh_vazia(p_pilha pilha);

struct no {
	int valor;
	p_no prox;
};


struct pilha {
	p_no topo;
};


// criar_pilha()
p_pilha criar_pilha() {
	p_pilha Pilha = (p_pilha) malloc(sizeof(struct pilha));

	if (Pilha == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	// eu poderia inicializar aq, entretanto a questao fala pra criar uma funcao de inicializacao
	return Pilha;
}

// inicializar_pilha()
p_pilha inicializar_pilha(p_pilha pilha) {
	if (pilha == NULL) {
		puts("Erro, a pilha nao foi alocada!");
		exit(1);
	}

	pilha -> topo = NULL;
	return pilha;
}


// push()
p_pilha push(p_pilha pilha, int valor) {
	if (pilha == NULL) {
		puts("Erro, a pilha nao foi alocada!");
		exit(1);
	}

	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> valor = valor;
	novo -> prox = pilha -> topo;
	pilha -> topo = novo;

	return pilha;
}



// pop()
int pop(p_pilha pilha) {
	if (pilha == NULL || pilha -> topo == NULL) {
		printf("Fila inexistente ou vazia!");
		exit(1);
	}


	p_no aux = pilha -> topo;
	int valor = aux -> valor;

	pilha -> topo = aux -> prox; // pilha -> topo -> prox
	free(aux);

	return valor;
}


// destruir_pilha()

void destruir_pilha(p_pilha pilha) {
	if (pilha == NULL) {
		puts("Pilha inexistente");
		return;
	}

	p_no aux = pilha -> topo;

	while (aux != NULL) {
		p_no temp =  aux;
		aux = aux -> prox;
		free(temp);
	}
	free(pilha);
}


// eh_vazia()
int eh_vazia(p_pilha pilha) {
	if (pilha == NULL) {
		puts("Pilha inexistente!");
		exit(1);
	}

	if (pilha -> topo == NULL) { // pilha vazia
		return 1;
	}
	else {
		return 0; // pilha n vazia
	}

}

	int main () {

		return 0;







	}