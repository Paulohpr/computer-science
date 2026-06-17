#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef struct _static_stack StaticStack;
StaticStack *StaticStack_create(long capacity);
void StaticStack_destroy(StaticStack **S_ref);
bool StaticStack_is_empty(const StaticStack *S);
bool StaticStack_is_full(const StaticStack *S);
int StaticStack_is_push(StaticStack *S, int val);
int StaticStack_is_peek(const StaticStack *S);
int StaticStack_is_pop(StaticStack *S);
void StaticStack_printf(const StaticStack *S);


typedef struct _static_stack {
    int *data;
    long top;
    long capacity;
} StaticStack;


StaticStack *StaticStack_create(long capacity) {
    StaticStack *S = (StaticStack *) calloc(1, sizeof(StaticStack));

    S -> data = (int *) calloc(capacity, sizeof(int));
    S -> capacity = capacity;
    S -> top = - 1;

    return S;
}


void StaticStack_destroy(StaticStack **S_ref) { // ** para evitar dangling pointer
    StaticStack *S = *S_ref;
    free(S -> data);
    free(S);

    *S_ref = NULL;
}

bool StaticStack_is_empty(const StaticStack *S) { // se for uma funcao do tipo bool, 
     return S -> top == -1;                                            // da lib <stddef.h>
}


// int StaticStack_is_empty(const StaticStack *S) {
//    if(S -> top == -1)
//        return 1; // ela esta vazia (eh verdade)
//    else 
//        return 0; // ela nao esta vazia (eh falso)
//}


bool StaticStack_is_full(const StaticStack *S) { // se for uma funcao do tipo bool, 
     return S -> top == S -> capacity -1;                                   // da lib <stddef.h>
}


//int StaticStack_is_full(const StaticStack *S) {
//    if(S -> top == S -> capacity - 1)
//        return 1; // ela esta cheia (eh verdade)
//    else 
//        return 0; // ela nao esta cheia (eh falso)
//}


int StaticStack_is_push(StaticStack *S, int val) { // inserir no top
    if(!StaticStack_is_full(S)) {
        S -> top++;        
        S -> data [S -> top] = val;
    }
}


int StaticStack_is_peek(const StaticStack *S) { // visualizar no top 
    if(!StaticStack_is_empty(S)) {    
        return S -> data [S -> top];
    }
}


int StaticStack_is_pop(StaticStack *S){
    if(!StaticStack_is_empty(S)) {
        S -> top--; // Por ser uma pilha estatica eu n preciso desalocar o meu antigo top, pois quando encerrar a funcao a memoria stack vai gerenciar, entretanto vai ficar com lixo de memoria enquanto nao tiver algum valor inciado
    }
}


void StaticStack_printf(const StaticStack *S) {
    for(long i = 0; i <= S -> top; i++) {
        printf("%d\n", S -> data[i]);
    }
    puts(" ");
}


int main() {
    StaticStack *S = StaticStack_create(5);
    
    if (StaticStack_is_empty(S)) {
        printf("A pilha foi criada e esta vazia.\n\n");
    }

    printf("Inserindo os valores 10, 20 e 30...\n");
    StaticStack_is_push(S, 10);
    StaticStack_is_push(S, 20);
    StaticStack_is_push(S, 30);
    
    printf("Estado atual da pilha (da base para o topo):\n");
    StaticStack_printf(S); 

    printf("Valor no topo da pilha: %d\n\n", StaticStack_is_peek(S)); 
  
    printf("Removendo um elemento (Pop)...\n");
    StaticStack_is_pop(S);
    
    printf("Estado atual da pilha apos o Pop:\n");
    StaticStack_printf(S); 

    printf("Inserindo mais elementos ate encher...\n");
    StaticStack_is_push(S, 40);
    StaticStack_is_push(S, 50);
    StaticStack_is_push(S, 60); 
    
if (StaticStack_is_full(S)) {
        printf("A pilha agora esta cheia!\n\n");
    }

    printf("Destruindo a pilha...\n");
    StaticStack_destroy(&S); 
    
    if (S == NULL) {
        printf("Pilha destruida com sucesso e ponteiro aterrado (NULL).\n");
    }

    return 0;
}

