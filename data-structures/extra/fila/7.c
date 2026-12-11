#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;
typedef struct fila *p_fila;
p_fila criar_fila();
p_fila enfileirar(p_fila fila, int valor);
int desenfileirar(p_fila fila);
void imprimir_fila(p_fila fila);
p_fila destruir_numNegativos(p_fila fila);


struct no {
	int dado;
	p_no prox;
};


struct fila {
	p_no ini;
	p_no fim;
};


p_fila criar_fila() {
	p_fila fila = (p_fila) malloc(sizeof(struct fila));

	if (fila == NULL) {
		printf("Erro na alocacao de memoria");
		exit(1);
	}

	fila -> ini = NULL;
	fila -> fim = NULL;

	return fila;
}


p_fila enfileirar(p_fila fila, int valor) {
	p_no novo = (p_no) malloc(sizeof(struct no));

	if (novo == NULL) {
		printf("Erro na alocacao de memoria");
		exit(1);
	}

	novo -> dado = valor;
	novo -> prox = NULL;

	if (fila -> ini == NULL) { // fila vazia (nova fila)
		fila -> ini = novo;
	}
	else {
		fila -> fim -> prox = novo;
	}

	fila -> fim = novo;

	return fila;
}


int desenfileirar(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		printf("Fila vazia OU Fila inexistente!!\n");
		exit(1);
	}

	p_no aux = fila -> ini;

	int valor = fila -> ini -> dado;
	fila -> ini = fila -> ini -> prox;

	if (fila -> ini == NULL) { // removeu-se o ultimo da fila
		fila -> fim == NULL;
	}

	free(aux);
	return valor;
}


/*

7. Dada uma fila de inteiros, escreva um programa que exclua todos os numeros negativos ´
sem alterar a posic¸ao dos outros elementos da fila

*/


p_fila destruir_numNegativos(p_fila fila) {
    if (fila == NULL || fila->ini == NULL) {
        return fila; // Fila vazia ou inexistente: nada a fazer
    }

    p_no atual = fila->ini;
    p_no anterior = NULL;

    while (atual != NULL) {
        // Se o campo da sua struct for 'valor', substitua 'dado' por 'valor'
        if (atual->dado < 0) {
            p_no aux = atual;

            // 1. Desconecta o nó da lista
            if (aux == fila->ini) { 
                // Remoção no início
                fila->ini = aux->prox;
                atual = fila->ini;
            } else { 
                // Remoção no meio ou no fim
                anterior->prox = aux->prox;
                atual = aux->prox;
            }

            // 2. Se o nó removido era o último, atualiza 'fim'
            if (aux == fila->fim) {
                fila->fim = anterior;
            }

            // 3. Libera a memória do nó negativo
            free(aux);
        } else {
            // Só avança o 'anterior' se o nó atual NÃO foi removido
            anterior = atual;
            atual = atual->prox;
        }
    }

    return fila;
}



void imprimir_fila(p_fila fila) {
	if (fila == NULL || fila -> ini == NULL) {
		puts("ERRO, Fila vazia ou inexistente");
		exit(1);
	}

	p_no aux = fila -> ini;

	while (aux != NULL) {
		printf("[%d] -> ", aux -> dado);
		aux = aux -> prox;
	}

	puts("NULL");
}


int main() {
		p_fila F = criar_fila();

		enfileirar(F, -10);
		enfileirar(F, 9);
		enfileirar(F, 8);
		enfileirar(F, -7);
		enfileirar(F, 6);
		enfileirar(F, 5);

		puts("Antes de apagar numeros negativos: ");
		imprimir_fila(F);
		puts("");

		puts("Depois de apagar numeros negativos: ");
		destruir_numNegativos(F);
		imprimir_fila(F);


}
