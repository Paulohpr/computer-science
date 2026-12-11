#include "static_stack.h"


#include <stdlib.h>
#include <stdio.h>


typedef struct _static_stack {
    int *data;
    long capacity;
    long top;
} StaticStack;


StaticStack *StaticStack_create(long capacity) {
    StaticStack *S = (StaticStack *) calloc(1, sizeof(StaticStack));

    S -> capacity = capacity;
    S -> top = -1;
    S -> data = (int *) calloc(S -> capacity, sizeof(int));

    return S;
}


void StaticStack_destroy(StaticStack **S_ref) {
    StaticStack *S = *S_ref;

    free(S -> data);
    free(S);

    *S_ref = NULL;
}


bool StaticStack_is_empty(const StaticStack *S) {
    return S -> top == -1;
}


bool StaticStack_is_full(const StaticStack *S) { 
    return S -> top == (S -> capacity - 1);
}


void StaticStack_is_push(StaticStack *S, int val) { 
    if(StaticStack_is_full(S)){
        fprintf(stderr, "ERROR in 'StaticStack_push'\n");
        fprintf(stderr, "A pilha esta cheia\n");
        exit(EXIT_FAILURE);
    }
    
    S -> top++;
    S -> data [S -> top] = val;    
}


int StaticStack_is_peek(const StaticStack *S) { 
    if(StaticStack_is_empty(S)){
        fprintf(stderr, "ERROR in 'StaticStack_peek'\n");
        fprintf(stderr, "A pilha esta vazia\n");
        exit(EXIT_FAILURE);
    } 
    return S -> data [S -> top];
}


int StaticStack_is_pop(StaticStack *S) {
    if(StaticStack_is_empty(S)){
        fprintf(stderr, "ERROR in 'StaticStack_is_pop'\n");
        fprintf(stderr, "A pilha esta vazia\n");
        exit(EXIT_FAILURE);
    } 
    int val = S -> data [S -> top];
    S -> top --;

    return val;
}


void StaticStack_printf(const StaticStack *S) { 
    printf("Capacity: %ld\n", S -> capacity);
    printf("Top: %ld\n", S -> top);

    for (long i = 0; i <= S -> top; i++) { 
        printf("%d, ", S -> data[i]);
    } 
    puts("");

}