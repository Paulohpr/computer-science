#include "stack.h"


typedef struct _stack_node {
    int val;
    struct _stack_node *prev;
    struct _stack_node *next;
} StackNode;


typedef struct _stack {
    StackNode *begin;
    StackNode *end;
    size_t size;
} Stack;


Stack *Stack_create() {
    


}
