#include "stack.h"
#include "list.h"

#include <stdlib.h>

typedef struct _stack { // destaca-se que ja implmementei anteriormente uma lista duplamente encadeada, portanto vou reutilizar os codigos, por isso inclui o list.h
    List *data;
} Stack;


Stack *Stack_create() {
    Stack *S = (Stack *) calloc(1, sizeof(Stack));
    S -> data = List_create();

    return S;
}


void Stack_destroy(Stack **S_ref) {
    Stack *S = *S_ref;

    List_destroy(&S -> data);

    free(S);

    S_ref = NULL;
}


size_t Stack_size(const Stack *S) {
    return List_size(S -> data);
}






