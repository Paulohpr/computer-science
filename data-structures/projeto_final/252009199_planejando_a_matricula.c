/*Nome: Paulo Henrique Placido da Rocha
Matricula: 252009199
Questao 1 - Planejando a matricula*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_NOME 60

typedef struct no_adjacente{ // struct de nos da lista de adjacencia 
    int destino;
    struct no_adjacente *prox;
}no_adjacente;

int N, M; // N disciplinas e M pre-requesitos
char **nomes; // nome da disciplina, com base no seu ID
no_adjacente **adj; // listas das disciplinas, elas dependem do I              
int *grau_entr; // quant de pre-req que ainda falta pra I         

void add_aresta(int u, int v){ // cria todas as arestas, u -> v
    no_adjacente *novo = (no_adjacente *) malloc(sizeof(no_adjacente));
    novo -> destino = v;
    novo -> prox = adj[u];
    adj[u] = novo;
    grau_entr[v]++; // v++ mais um pre-req pra cumprir
}

int main(){
    scanf("%d %d", &N, &M);

    nomes = (char **) malloc((N + 1) * sizeof(char *));
    adj = (no_adjacente **) calloc((N + 1), sizeof(no_adjacente *));
    grau_entr = (int *) calloc((N + 1), sizeof(int));

    for(int i = 0; i < N; i++){   // le as N disciplinas e guarda o nome de cada uma na posicao do seu ID
        int id;
        char nome[MAX_NOME];
        scanf("%d %s", &id, nome);

        nomes[id] = (char *) malloc((strlen(nome) + 1) * sizeof(char));
        strcpy(nomes[id], nome);
    }
    for(int i = 0; i < M; i++){ // le as M relacoes de pre-req e monta as arestas do grafo
        int u, v;
        scanf("%d %d", &u, &v);  // u eh pre-req de v
        add_aresta(u, v);
    }

    int *fila = (int *) malloc((N + 1) * sizeof(int));  // ordenacao topologica
    int inicio = 0, fim = 0;

    for(int i = 1; i <= N; i++){ // disciplina sem pre-req, ou seja grau 0, comeca na fila
        if(grau_entr[i] == 0){
            fila[fim++] = i;
        }
    }

    int *ordem = (int *) malloc(N * sizeof(int));
    int quanti_orde = 0;
    
    while(inicio < fim){ // loop ate que a fila fique vazia
        int atual = fila[inicio++];
        ordem[quanti_orde++] = atual; // guarda a materia na ordem final
        
        for(no_adjacente *no = adj[atual]; no != NULL; no = no -> prox){
            grau_entr[no -> destino]--;
            if(grau_entr[no -> destino] == 0){
                fila[fim++] = no -> destino;
            }
        }
    }

    if(quanti_orde < N){ // caso impossivel
        printf("IMPOSSIVEL\n");
    } 
    else{
        for(int i = 0; i < N; i++){ // imprime respeitando a ordem topologica
            printf("%s\n", nomes[ordem[i]]);
        }
    }

    for(int i = 1; i <= N; i++){
        free(nomes[i]);
        no_adjacente *no = adj[i];
        while (no != NULL) {
            no_adjacente *tmp = no;
            no = no -> prox;
            free(tmp);
        }
    }

    free(nomes);
    free(adj);
    free(grau_entr);
    free(fila);
    free(ordem);

    return 0;
}




