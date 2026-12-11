#include <stdio.h>
#include <stdlib.h>


// pilhas com vetor: 

typedef struct pilha *p_pilha;

struct pilha {
	int *v;
	int topo;
	int n; // capacidade do vetor
};


p_pilha criar_pilha() {
	p_pilha pilha = (p_pilha) malloc(sizeof(struct pilha));

	if (pilha == NULL) {
		printf("Erro na alocacao de memoria");
		exit(1);
	}

	pilha -> v = (int *) malloc(sizeof(int) * pilha -> n);

	// poderia inicializar a pilha aq! entretanto o problema pede p/fazer uma funcao de inicializacao
}

p_pilha push(p_pilha pilha, int valor) {
	if (pilha == NULL) {
		puts("Erro, pilha n existe");
		exit(1);
	}

	pilha -> v[pilha -> topo] = valor;
	if (pilha -> topo < pilha -> n) {
		pilha -> topo++;
	}	
}

int pop(p_pilha pilha) {
	if (pilha == NULL) {
		puts("Erro, pilha n existe");
		exit(1);
	}

	pilha -> topo--;
	int valor = pilha -> topo;

	return valor;
}

p_pilha inicializa(p_pilha pilha) {
	if (pilha == NULL) {
		printf("Pilha nao alocada");
		exit(1);
	}

	for (int i = 0; i < pilha -> n; i++) {
		pilha -> v[i] = 0;
	}

	pilha -> topo = 0;
}

int ehvazia(p_pilha pilha) {
	if (pilha == NULL) {
		printf("Pilha nao alocada");
		exit(1);
	}

	if (pilha -> topo == 0) { // pilha vazia
		return 0;
	}
	else { // pilha n vazia
		return -1;
	}
}

int ehcheia(p_pilha pilha) {
	if (pilha == NULL) {
		printf("Pilha nao alocada");
		exit(1);
	}

	if (pilha -> topo == pilha -> n) { // pilha cheia
		return 0;
	}
	else { // pilha n cheia
		return -1;
	}
}


void destruir_pilha(p_pilha pilha) {
	free(pilha -> v);
	free(pilha); // por ser estatico isso basta para apagar a pilha
}