#include "linked_list.h"

typedef struct _SNode {
    int val;
    struct _Snode *next;
}SNode;


typedef struct _LinkedList {
    SNode *begin;
    SNode *end;
    int size;
}LinkedList;


SNode *Snode_create(int val) {
    SNode *snode = (SNode *) calloc(1, sizeof(SNode));
    snode -> val = val;
    snode -> next = NULL;
    return snode;
}


LinkedList_create() {
    LinkedList *L = calloc(1, sizeof(LinkedList));
    
    L -> begin = NULL;
    L -> end = NULL;
    L -> size = 0;

    return L;
}


int LinkedList_is_empty(const LinkedList *L) { // poderia usar o tipo bool
    if(L -> begin == NULL && L -> end == NULL)
        return 1; // vazia
    else 
        return 0; // n esta vazia

    // Uma outra implementacao, seria perguntar se o meu size eh == 0
    // if(L -> size == 0)
    //    return 1; // vazia
    // else 
    //    return 0; // n esta vazia
}


void LinkedList_print(const LinkedList *L) {
    SNode *p = L -> begin;
    
    if(!LinkedList_is_empty(L)) {
   
    printf("Lista: ");
        while(p != NULL){
            printf("%d ->", p -> val);

            p = p -> next;
        }
        puts(" NULL");
    }

    else {
        puts("Lista: NULL");
    }
}


void LinkedList_add_first(LinkedList *L, int val) {
    SNode *p = SNode_create(val);
    p -> next = L -> begin;

    if(LinkedList_is_empty(L)) {
       L -> end = p; 
    }

    L -> begin = p;
    L -> size++;

}


void LinkedList_add_last(LinkedList *L, int val) {
    SNode *q = SNode_create(val);

    if(LinkedList_is_empty(L)) {
        L -> begin = q;
        L -> end = q;
    } 
    else {
        L -> end -> next = q;
        L -> end = q;
    }

    L -> size++;
}


int LinkedList_first_val(const LinkedList *L) {
    if(LinkedList_is_empty(L)) {
        puts("ERROR, LinkedList is empty");
        return 0;
    }
    else {
        return L -> begin -> val;
    }
}


int LinkedList_last_val(const LinkedList *L) {
    if(LinkedList_is_empty(L)) {
        puts("ERROR, LinkedList is empty");
        return 0;
    }
    else{
        return L -> end -> val;
    }
}


int LinkedList_get_val(const LinkedList *L, int index) {
    if(LinkedList_is_empty(L)){
        puts("ERROR, LinkedList is empty");
        return 0;
    }
    else if(index < 0 || index >= L -> size) {
        puts("ERROR, index is out of range");
        return 0;
    }
    else{
        SNode *p = L -> begin;
        for (int i = 0; i != index; i++) {
            p = p -> next;
        }
        return p -> val;
    }
}


// search


int LinkedList_size(const LinkedList *L) {
        return L -> size;
}


// LinkedList_insert_at


// LinkedList_insert_sorted


void LinkedList_remove(LinkedList *L, int val) {
    if(!LinkedList_is_empty(L)) {
        SNode *prev = NULL;
        SNode *pos = L -> begin;

        while(pos != NULL && pos -> val != val) {
            prev = pos;
            pos = pos -> next;
        }

        if(pos != NULL){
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

                if(prev == NULL)
                    pos = L -> begin;
                else
                    pos = prev -> next;
            }
            else{
                prev = pos;
                pos = pos -> next;
            }
        }
    }
}
    


void LinkedList_destroy(LinkedList **L_ref) {
    LinkedList *L = *L_ref;
    SNode *p = L -> begin;

    SNode *aux = NULL;

    while(p != NULL){
        aux = p;
        p = p -> next;    
        free(aux);
    }

    free(L);
    *L_ref = NULL;
}








