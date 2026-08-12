#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// implementar uma fila

typedef struct no {
    int valor_no;
    char tipo_no[6];
    struct no *prox;
    int cont_velhos;
} No;


typedef struct fila {
    No *inicio;
    No *fim;
} Fila;


Fila *criarfila() {
    Fila *F = (Fila *) calloc(1, sizeof(Fila));
    F -> inicio = NULL;
    F -> fim = NULL;

    return F;
}


void enfileirar(Fila *F, int v, char *t) {
    No *Node = calloc(1, sizeof(No));
    Node -> cont_velhos = 0;

    Node -> valor_no = v;
    strcpy(Node -> tipo_no, t);
    Node -> prox = NULL;
    
    if(F -> inicio == NULL) {
        F -> inicio = Node;
        F -> fim = Node;
    }
    else{
        F -> fim -> prox = Node;
        F -> fim = Node;
    }
}


void atender(Fila *Geral, Fila *Idosos) {
    
    // O laço roda enquanto houver pessoas em PELO MENOS uma das filas
    while (Geral->inicio != NULL || Idosos->inicio != NULL) {
        
        // 1. A fila de idosos acabou (atende geral)
        if (Idosos->inicio == NULL) {
            printf("%d ", Geral->inicio->valor_no);
            
            No *remover = Geral->inicio;
            Geral->inicio = Geral->inicio->prox;
            free(remover); // Libera a memória do nó atendido
        }
        // 2. A fila geral acabou (atende idoso)
        else if (Geral->inicio == NULL) {
            printf("%d ", Idosos->inicio->valor_no);
            
            No *remover = Idosos->inicio;
            Idosos->inicio = Idosos->inicio->prox;
            free(remover);
        }
        // 3. Tem pessoas nas duas filas (hora de aplicar as regras)
        else {
            No *g = Geral->inicio;
            No *i = Idosos->inicio;
            
            // O idoso chegou ANTES do geral (fluxo natural, não é corte)
            if (i->valor_no < g->valor_no) {
                printf("%d ", i->valor_no);
                
                Idosos->inicio = Idosos->inicio->prox;
                free(i);
            }
            // O idoso chegou DEPOIS do geral (vai tentar cortar a fila)
            else {
                // Verifica se o geral no início da fila ainda pode sofrer cortes
                if (g->cont_velhos < 2) {
                    
                    // O idoso corta a fila e é atendido!
                    printf("%d ", i->valor_no);
                    
                    // O pulo do gato: somar +1 no contador de TODO MUNDO da fila
                    // geral que estava esperando e tomou esse corte do idoso.
                    No *aux = Geral->inicio;
                    while (aux != NULL && aux->valor_no < i->valor_no) {
                        aux->cont_velhos++;
                        aux = aux->prox;
                    }
                    
                    Idosos->inicio = Idosos->inicio->prox;
                    free(i);
                    
                } else {
                    // O limite de cortes estourou! O cliente geral tem que ser atendido.
                    printf("%d ", g->valor_no);
                    
                    Geral->inicio = Geral->inicio->prox;
                    free(g);
                }
            }
        }
    }
    printf("\n"); // Quebra de linha final após imprimir todas as ordens
}

int main() {
    Fila *Geral = criarfila();
    Fila *Idosos = criarfila();

    int val;
    char tipo[10];    


    while(scanf("%d %s", &val, tipo) != EOF) {
            if (strcmp(tipo, "geral") == 0) {
                enfileirar(Geral, val, tipo);
            } 
            else {
                enfileirar(Idosos, val, tipo);
            }
        }

    atender(Geral, Idosos);

    return 0;
}
