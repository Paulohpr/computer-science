#ifndef STACK_H
#define STACK_H

#include <stdbool.h>
#include <stddef.h>

typedef struct _stack Stack;
typedef struct _stack_Node StackNode;

Stack *Stack_create();
void Stack_destroy(Stack **S_ref);

bool Stack_is_empty(const Stack **S_ref);
long Stack_size(const Stack *S);

void Stack_push(Stack *S, int val);
void Stack_peek(const Stack *S);
void Stack_pop(Stack *S);

void Stack_print(const Stack *S);


#endif