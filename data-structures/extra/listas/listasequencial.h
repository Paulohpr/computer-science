#ifndef __LISTA_SEQUENCIAL__H
#define __LISTA_SEQUENCIAL__H
// INCLUDE GUARDS

#define MAX 100


struct aluno {
	int matricula;
	char nome[30];
	float n1, n2, n3;
};


typedef struct lista Lista;

Lista* criar_lista();
void libera_lista(Lista* Li);
int tamanho_lista(Lista* Li);
int lista_cheia(Lista* Li);
int lista_vazia(Lista* Li);


#endif


