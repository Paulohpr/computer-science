#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 100

typedef struct no *p_no;
typedef struct pilha *p_pilha;
p_pilha criar_pilha();
p_pilha push(p_pilha pilha, char c);
char pop(p_pilha pilha); 

struct no {
	char caractere;
	p_no prox;
};


struct pilha {
	p_no topo;
};


// criar_pilha();
p_pilha criar_pilha() {
	p_pilha pilha;
	pilha = (p_pilha) malloc(sizeof(struct pilha));

	if (pilha == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	pilha -> topo = NULL;

	return pilha;
}


// push() 

p_pilha push(p_pilha pilha, char c) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> caractere = c;
	novo -> prox = pilha -> topo;
	pilha -> topo = novo;

	return pilha;
}



// pop()

char pop(p_pilha pilha) {
	if (pilha == NULL || pilha -> topo == NULL) {
		puts("Pilha eh inexistente ou vazia");
		exit(1);
	}

	p_no aux = pilha -> topo;
	char c = aux -> caractere;

	pilha -> topo = pilha -> topo -> prox;
	free(aux);

	return c;
}


	int main() {
		p_pilha p = criar_pilha();

		char string[MAX];
		fgets(string, MAX, stdin);


		for (int i = 0; string[i] != '\0'; i++) {
			if (string[i] != ' ' && string[i] != '.') {
				push(p, string[i]);
			}
			else {
				while (p -> topo != NULL) {
					printf("%c", pop(p));
				}

				if (string[i] == ' ') {
					printf(" ");
				}
				else if (string[i] == '.') {
					break;
				}
			}
		}

		printf("\n");
		//free(p);
	}