#include <stdio.h>
#include <stdlib.h>

struct no {
    int pos;
    int chave;
    int tempo;
    struct no *prox;
    struct no *back;
};

typedef struct no* p_no;

p_no inserir_no (p_no inicio, int tempo_atual) {
    int n, j;
    scanf("%d %d", &n, &j);

    p_no novo = (p_no) malloc(sizeof(struct no));
    novo->chave = n;
    novo->tempo = tempo_atual;
    novo->prox = NULL;

    int k = 0;
    p_no atual = inicio; // Adicionado ;
    p_no ultimo = NULL;  // Adicionado ;

    while (atual != NULL) {
        k++;
        ultimo = atual;
        atual = atual->prox;
    }

    if (j == 0) {
        novo->back = NULL; // Adicionado ;
    }
    else {
        int posicao_atual = k - j;
        p_no temp = inicio;

        for (int i = 0; i < posicao_atual; i++) {
            temp = temp->prox; // Adicionado ;
        }
        novo->back = temp;
    }

    if (inicio == NULL) {
        return novo;
    }
    else {
        ultimo->prox = novo;
        return inicio;
    }
}

p_no remover_no (p_no inicio) {
    int n;
    scanf("%d", &n);

    if (inicio == NULL) {
        return NULL; // Corrigido : para ;
    }

    p_no ant = NULL; // Corrigido : para ;
    p_no temp = inicio;

    while (temp != NULL && temp->chave != n) {
        ant = temp;
        temp = temp->prox;
    }

    if (temp == NULL) {
        return inicio; // Adicionado ;
    }

    if (ant == NULL) {
        inicio = temp->prox;
    }
    else {
        ant->prox = temp->prox;
    }

    p_no aux = inicio;
    while (aux != NULL) {
        if (aux->back == temp) {
            aux->back = NULL;
        }
        aux = aux->prox;
    }

    free(temp);
    return inicio; // Adicionado retorno final
}

void imprimir_lista(p_no inicio) {
    if (inicio == NULL) {
        puts("-1");
        return;
    }

    p_no atual = inicio;

    while (atual != NULL) {
        if (atual->back == NULL) {
            printf("[%d,%d]", atual->chave, atual->tempo);
        } else {
            int pos = 0;
            p_no temp = inicio;
            while (temp != NULL && temp != atual->back) {
                pos++;
                temp = temp->prox;
            }
            printf("[%d,%d,%d]", atual->chave, atual->tempo, pos);
        }

        if (atual->prox != NULL) {
            printf(" ");
        }

        atual = atual->prox;
    }
    puts("");
}

int main() {
    p_no lista = NULL;
    int tempo_real = 0;

    char operacao;
    scanf(" %c", &operacao); // Adicionado espaco antes de %c

    while (operacao != 'f') {
        if (operacao == 'i') {
            lista = inserir_no(lista, tempo_real); // Captura o retorno
            tempo_real++;
        }
        else if (operacao == 'r') {
            lista = remover_no(lista); // Captura o retorno
            tempo_real++;
        }

        scanf(" %c", &operacao);
    }

    imprimir_lista(lista);

    p_no temp;
    while (lista != NULL) {
        temp = lista;
        lista = lista->prox;
        free(temp);
    }

    return 0;
}