#include <stdio.h>
#include <stdlib.h>

    typedef struct no{
        int valor;
        struct no *proximo;
        struct no *anterior;
    } No;

    // procedimento para inserir no inicio 
    void inserir_no_inicio(No **lista, int num){
        No *novo = malloc(sizeof(No));

        if(novo){
            novo -> valor = num;
            novo -> proximo = *lista;
            novo -> anterior = NULL;
            if(*lista){
                (*lista) -> anterior = novo;
            }
            *lista = novo;
        }
        else
            printf("Erro ao alocar memoria!\n");

    }

    void inserir_no_fim(No **lista, int num){
       No *aux, *novo = malloc(sizeof(No));

        if(novo){
            novo -> valor = num;
            novo -> proximo = NULL;
            
            if(*lista == NULL){
                *lista = novo;
                novo -> anterior = NULL;
            }
            else{
                aux = *lista;
                while(aux -> proximo)
                    aux = aux -> proximo;
                aux -> proximo = novo;
                novo -> anterior = aux;
            }
        }
        else
            printf("Erro ao alocar memoria!\n");

    }

    void inserir_no_meio(No **lista, int num, int ant){
        No *aux, *novo = malloc(sizeof(No));

        if(novo){
            novo -> valor = num;

            if(*lista == NULL){
                novo -> proximo = NULL;
                novo -> anterior = NULL;
                *lista = novo;
            }
            else{
                aux = *lista;
                while(aux -> valor != ant && aux->proximo)
                    aux = aux -> proximo;
                novo -> proximo = aux -> proximo;
                aux -> proximo -> anterior = novo;
                novo -> anterior = aux;
                aux -> proximo = novo;
            }
        }
        else
            printf("Erro ao alocar memoria!\n");      

    }

        void inserir_ordenado(No **lista, int num){
            No *aux, *novo = malloc(sizeof(No));

            if(novo){
                novo->valor = num;

                // a lista está vazia?
                if(*lista == NULL){
                    novo -> proximo = NULL;
                    novo -> anterior = NULL;
                    *lista = novo;
                } // é o menor?
                else if(novo->valor < (*lista)->valor){
                    novo->proximo = *lista;
                    (*lista) -> anterior = novo;
                    *lista = novo;
                }
                else{
                    aux = *lista;

                    while(aux->proximo && novo->valor > aux->proximo->valor)
                        aux = aux->proximo;

                    novo->proximo = aux->proximo;
                    aux->proximo -> anterior = novo;
                    novo -> anterior = aux;
                    aux->proximo = novo;
                }
            }
            else
                printf("Erro ao alocar memoria!\n");
        }

    No* remover(No **lista, int num){
    No *aux, *remover = NULL;

    if(*lista){
        if((*lista)->valor == num){
            remover = *lista;
            *lista = remover->proximo;
            if(*lista)
                (*lista) -> anterior = NULL;
        }
        else{
            aux = *lista;

            while(aux->proximo && aux->proximo->valor != num)
                aux = aux->proximo;

            if(aux->proximo){
                remover = aux->proximo;
                aux->proximo = remover->proximo;
                if(aux -> proximo){
                    aux -> proximo -> anterior = aux;
                }
            }
        }
    }

    return remover;
}  

      void imprimir (No *no){
            printf("\n\t Lista: ");
            while(no){
                printf("%d ", no -> valor);
                no = no -> proximo;
            }
            printf("\n\n");
        }


    int main(){

        int opcao, valor, anterior;
        No *removido, *lista = NULL;
        do{
            printf("\n\t 0 - Sair\n\t1 - InserirI\n\t2 - inserirF\n\t3 - InserirM\n\t4 - InserirO\n\t5 - Remover\n\t6 - Imprimir\n");
            scanf("%d", &opcao);

            switch(opcao){
                case 1:
                    printf("Digite um valor: ");
                    scanf("%d", &valor);
                    inserir_no_inicio(&lista, valor);
                    break;
                case 2:
                    printf("Digite um valor: ");
                    scanf("%d", &valor);
                    inserir_no_fim(&lista, valor);
                    break;
                case 3:
                    printf("Digite um valor e o valor de referencia: ");
                    scanf("%d %d", &valor, &anterior);
                    inserir_no_meio(&lista, valor, anterior);
                    break;
                case 4:
                    printf("Digite um valor: ");
                    scanf("%d", &valor);
                    inserir_ordenado(&lista, valor);
                    break;
                case 5:
                    printf("Digite um valor a ser removido: ");
                    scanf("%d", &valor);
                    removido = remover(&lista, valor);
                    
                    if(removido){
                        printf("Elemento a ser removido: %d\n", removido -> valor);
                        free(removido);
                    }
                    break;
                case 6:
                    imprimir(lista);
                    break;
                default:
                    if(opcao != 0)
                        printf("Opcao invalida!\n");
            }
        }while(opcao != 0);
    
        return 0;
    }