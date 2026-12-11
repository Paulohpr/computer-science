#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

typedef struct no *p_no;
typedef struct pilha *p_pilha;
p_pilha push(p_pilha p, char c);
char pop(p_pilha p);
int reverso(p_pilha p, char str[MAX]);

struct no {
	char caracteres;
	p_no prox;
};


struct pilha {
	p_no topo;
};


// criar_pilha()
p_pilha criar_pilha() {
	p_pilha pilha = (p_pilha) malloc(sizeof(struct pilha));

	if (pilha == NULL) {
		printf("Erro na alocacao de memoria\n");
		exit(1);
	}

	pilha -> topo = NULL;

	return pilha;
}



// push()
p_pilha push(p_pilha p, char c) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		printf("Erro na alocacao de memoria\n");
		exit(1);
	}

	novo -> caracteres = c;
	novo -> prox = p -> topo;
	
	p -> topo = novo;
	
	return p;
}


// pop()
char pop(p_pilha p) {
	if (p == NULL || p -> topo == NULL) {
		puts("ERRO, Pilha Inexistente ou Vazia!");
		exit(1);
	}

	p_no aux = p -> topo;
	char c;

	c = aux -> caracteres;
	p -> topo = aux -> prox;

	free(aux);

	return c;
}


// reverso();
int reverso(p_pilha p, char str[MAX]) {
	int tam = strlen(str);
	//printf("TAM_NORMAL: %d\n", tam);

	if (tam % 2 != 0) { // se n for par, n eh possivel separar em duas string iguais
	//	puts("debug 1");
		// na main printf("Nao possui a forma XY");
		return -1;
	}
	char string_y[(tam/2) + 1];
	char string_aux[(tam/2) + 1];
	//printf("TAM_NOVO : %d\n", ((tam/2) + 1));
	int i; // contador

	for (i = 0; i < (tam/2); i++) {
		push(p, str[i]);
		string_y[i] = str[(tam/2) + i];
	}
	string_y[tam/2] = '\0';

	i = 0;
	while (p -> topo != NULL) {
		string_aux[i] = pop(p);
		i++;
	//	puts("debug 3");

	}
	string_aux[i] = '\0';

	if (strcmp(string_y, string_aux) == 0) {
	//	puts("debug 4");
		return 0;
	}
	else {
	//	puts("debug 5");
		return -1;
		
	}
}


// OUTRA FORMA DE IMPLEMENTAR REVERSO() - mais facil 
int reverso(p_pilha p, char str[MAX]) {
	int tam = strlen(str);

	if (tam % 2 != 0) { // ele n pode ter essa prop, pois n eh par
		return -1;
	}

	int metade = tam/2;

	// impilha a primeira metade da string, ou seja o X do XY
	for (int i = 0; i < metade; i++) {
		push(p, str[i])
	}

	// comparar a outra metada com a pilha desempilhada

	for (int i = metade; i < tam; i++) {
		char aux = pop(p);

		if (aux != str[i]) { // n possu a prop, possui um caractere diferente
			return - 1;
		}
	}

	return 0; // eh da forma xy
}



	int main () {
		char string[MAX];
		p_pilha pilha = criar_pilha();

		scanf("%s", string);

		if (reverso(pilha, string) == 0) {
			puts("Possui a forma XY");
		//	puts("debug 6");
		}
		else {
			puts("Nao possui a forma XY");
		//	puts("debug 7");	
		}

		return 0;
	}






















































/*
	int main() {
		char string_x[MAX], string_y[MAX];

		p_pilha pilha = criar_pilha();

		scanf("%s", string_x);
		scanf("%s", string_y);

		// se o reverso de x == y, ent sao da forma xy

		char string_aux[MAX];

		int i = 0;
		while (string_x[i] != '\0') {
			push(pilha, string_x[i]);
			i++;
		}

		i = 0;
		while (pilha -> topo != NULL) {
			string_aux[i] = pop(pilha);
			i++;
		}
		string_aux[i] = '\0';

		if (strcmp(string_aux, string_y) == 0) {
			printf("a string eh da forma XY\n");
		}
		else {
			printf("a string NAO eh da forma XY\n");					
		}
	}

	*/