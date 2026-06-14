#include "linked_list.h"
#include <stdlib.h>
#include <stdio.h>

typedef struct _snode {
    int val;
    struct _snode *next;
} SNode;


typedef struct _linked_list {
    SNode *begin;
    Snode *end;
    size_t size;
} LinkedList;



Snode *Snode_create(int val){
    Snode *snode = (SNode *) calloc(1, sizeof(SNode)); 
    snode -> val = val;
    snode -> next = NULL;
    return snode;
}


LinkedList *LinkedList_create(){
    LinkedList *L = (LinkedList *) calloc(1, sizeof(LinkedList));
    L -> begin = NULL;
    L -> end = NULL;
    L -> size = 0;
    return L;
}

void LinkedList_destroy(LinkedList **L_ref){
    LinkedList *L = *L_ref;

    SNode *p = L -> begin;
    SNode *aux = NULL;

    while(p != NULL) {
        aux = p;
        p = p -> next;
        free(aux);
    }
    free(L);

    *L_ref = NULL;
}

bool LinkedList_is_empty(const LinkedList *L){
   return (L -> begin == NULL && L -> end == NULL);
}


//void LinkedList_add_first(LinkedList *L, int val){
//        Snode *p = Snode_create(val);
//        p -> next = L -> begin;
//        L -> begin = p;
//} // versao so com a cabeça (begin) , sem a cauda (end)

void LinkedList_add_first(LinkedList *L, int val){
    Snode *p = Snode_create(val);
    p -> next = L -> begin;
  

    if(LinkedList_is_empty(L)){
        L -> end = p;
    }

    L -> begin = p;
    L -> size++;
}


void LinkedList_add_last_slow(LinkedList *L, int val){
    Snode *q = Snode_create(val);
  
    // se a lista estiver vazia
    if (LinkedList_is_empty(L)){
        L -> begin = q;
    }
    else{
        Snode *p = L -> begin;

        // Enquanto o p não é o último nó, ou seja,
        // enquanto houver um próximo nó
        while (p -> next != NULL){
            p = p -> next;
        }

        // corrige o encandeamento, ou seja
        // faz com que o próximo elemento do final
        // último nó aponte para o novo último nó
        p -> next = q;
    }
        L -> size++;
}

void LinkedList_add_last(LinkedList *L, int val){ // versao otimizada (mais eficiente)
    //puts("linkedlist - otimizado");

    Snode *q = Snode_create(val);
  
    // se a lista estiver vazia
    if (LinkedList_is_empty(L)){
        L -> begin = q;
        L -> end = q;
    }
    else{
       L -> end -> next = q;
       L -> end = L -> end -> next;
    }
    L -> size++;
}


void LinkedList_print(const LinkedList *L){
    Snode *p = L -> begin;

    printf("L -> ");

    // Enquanto o p nao chegou ao fim da lista, isto é,
    // Enquanto p estiver apontando pra um nó da lista
    while (p != NULL){
        printf("%d -> ", p -> val);
        p = p -> next;
    }
    printf("NULL\n");

    if (L -> end == NULL) {
        printf("L -> end = NULL\n");
    }    
    else {
        printf("L -> end = %d\n", L -> end -> val);
    }
    printf("Size: %lu\n", L -> size);
    puts("");
}

void LinkedList_remove_v1(LinkedList *L, int val){
    if(!LinkedList_is_empty(L)){
        // Caso 1 - o elemento está na cabeça da lista
        if (L -> begin -> val == val) {
            SNode *pos = L -> begin;

            // a lista possui apenas um nó
            // e este nó sera removido
            if (L -> begin == L -> end) {
                L -> end = NULL;
            }


            L -> begin = L -> begin -> next;
            free(pos);

            L -> size--;
        }
        // Caso 2 - o elemento está no meio da lista
        // caso 3 - removendo o último nó da lista
        else {
            SNode *prev = L -> begin;
            SNode *pos = L -> begin -> next;

            // enquanto a lista ainda tiver elementos
            // para percorrer/checar e
            // o valor do nó apontado pelo ponteiro pos
            // for diferente do valor desejado
            // avance os ponteiros auxiliares (prev e pos)
            // para os próximos nós da lista
            while (pos != NULL && pos -> val != val){
                prev = prev -> next;
                pos = pos -> next;
            }

            // um nó de valor val for encontrado e
            // e apontado pelo ponteiro pos

            if (pos != NULL) {
                prev -> next = pos -> next;

                // se o elemento a ser removido é
                // o último nó da lista
                //
                // caso 3 - removendo o último nó da lista
                if (pos -> next == NULL) {
                    L -> end = prev;
                }

                free(pos);
                L -> size--;
            }

        }
    }
}

void LinkedList_remove(LinkedList *L, int val){
    if(!LinkedList_is_empty(L)){
        SNode *prev = NULL;
        Snode *pos = L -> begin;

        while (pos != NULL && pos -> val != val) {
            prev = pos;
            pos = pos -> next;
        }

        // se achou um nó com valor val
        if (pos != NULL) {
            if (L -> end == pos) {
                L -> end = prev;
            }
            if (L -> begin == pos) {
                L -> begin = L -> begin -> next;
            }
            else {
                prev -> next = pos -> next;
            }

            free(pos);
            L -> size--;
        }
    }
}


void LinkedList_remove_all(LinkedList *L, int val){
    if(!LinkedList_is_empty(L)){
        SNode *prev = NULL;
        SNode *pos = L -> begin;

        while(pos != NULL){
            // se achar o valor nessa parte da lista, entao remova
            if(pos -> val == val){
                if(L -> end == pos){
                    L -> end = prev;
                }
                if(L -> begin == pos){
                    L -> begin = L -> begin -> next;
                }
                else{
                    prev -> next = pos -> next;
                }

                free(pos);

                // como não existe nó anterior, avançamos para o novo begin
                if(prev == NULL)
                    pos = L -> begin;
                else
                    pos = prev -> next;
            }
            // se o valor nao esta nessa parte da lista, entao va para o proximo
            else{
                prev = pos;
                pos = pos -> next;
            }
        }
    }
}

size_t LinkedList_size_slow(const LinkedList *L) {
    size_t size = 0;
    SNode *p = L -> begin;

    while (p != NULL) {
        size++;
        p = p -> next;
    }

    // Uma outra opcao menos didatica, porem amplamente
    // encontrada na internet:

    //for (SNode *p = L -> begin; p != NULL; p = p -> next) {
    //    size++;
    //}
    
    return size;
}

size_t LinkedList_size(const LinkedList *L) {
        return L -> size;
}

int LinkedList_first_val(const LinkedList *L){
    if(LinkedList_is_empty(L)){
        fprintf(stderr, "ERROR in 'LinkedList_first_val'\n");
        fprintf(stderr, "List is empty");
        exit(EXIT_FAILURE); // termina o programa com um código de erro
        // EXIT_FAILURE ==> stdlib.h
    }
    else{
        return L -> begin -> val;
    }

}
int LinkedList_last_val(const LinkedList *L){
    if(LinkedList_is_empty(L)){
        fprintf(stderr, "ERROR in 'LinkedList_last_val'\n");
        fprintf(stderr, "List is empty");
        exit(EXIT_FAILURE); // termina o programa com um código de erro
        // EXIT_FAILURE ==> stdlib.h
    }
    else{
        return L -> end -> val;
    }
}
int LinkedList_get_val(const LinkedList *L, int index){
    
    //SNode *pos = L -> begin;
    //SNode *prev = NULL;
    
    if (LinkedList_is_empty(L)){
        fprintf(stderr, "ERROR in 'LinkedList_get_val'\n");
        fprintf(stderr, "List is empty");
        exit(EXIT_FAILURE); // termina o programa com um código de erro
        // EXIT_FAILURE ==> stdlib.h
    }
    else if (index < 0 || index >= L -> size){
        fprintf(stderr, "ERROR in 'LinkedList_get_val'\n");
        fprintf(stderr, "Invalid index %d\n", index);
        fprintf(stderr, "Try an index withing [0, %lu]\n", L -> size - 1);
        exit(EXIT_FAILURE); // termina o programa com um código de erro
        // EXIT_FAILURE ==> stdlib.h
    }
   else{
        SNode *p = L -> begin;

        for (int i = 0; i != index; i++) {
            p = p -> next;
        }

        return p -> val;
   }
}

//int LinkedList_insertion(LinkedList *L, int index, int val){
//    if(LinkedList_empty(L)){
//        fprintf(stderr, "ERROR in 'LinkedList_get_val'\n");
//        fprintf(stderr, "List is empty");
//        exit(EXIT_FAILURE); // termina o programa com um código de erro
//        // EXIT_FAILURE ==> stdlib.h
//    }
//    else if (index < 0 || index >= L -> size){
//        fprintf(stderr, "ERROR in 'LinkedList_get_val'\n");
//        fprintf(stderr, "Invalid index %d\n", index);
//        fprintf(stderr, "Try an index withing [0, %lu]\n", L -> size - 1);
//        exit(EXIT_FAILURE); // termina o programa com um código de erro
//        // EXIT_FAILURE ==> stdlib.h
//    }
//   else{
//        SNode *p = L -> begin;
//
//        for (int i = 0; i != index; i++) {
//            p = p -> next;
//        }
//
//        // criar a 'caixa' do valor
//        LinkedList_create(L, val);
//   }
//
//
//
//}


