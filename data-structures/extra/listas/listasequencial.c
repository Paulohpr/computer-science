#include "listasequencial.h"
#include <stdlib.h>

struct lista {
	int qtd;
	struct aluno dados[MAX];
};

Lista* criar_lista() {
	Lista *Li;
	Li = (Lista*) malloc(sizeof(struct lista));

	if (Li != NULL) {
		Li -> qtd = 0;
	}

	return Li;
}

void libera_lista(Lista * Li) {
	free(Li);
}


int tamanho_lista(Lista *Li) {
	if (li == NULL) {
		return -1;
	}
	else {
		return li -> qtd;
	}
}


int lista_cheia(Lista* Li) {
	if (li == NULL) {
		return -1;
	}
	return (li -> qtd == MAX);
}


int lista_vazia(Lista* Li) {
	if (li == NULL) {
		return -1;
	}
	return (li -> qtd == 0);
}



