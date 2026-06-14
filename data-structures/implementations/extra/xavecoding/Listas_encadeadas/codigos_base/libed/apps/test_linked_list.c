#include "linked_list.h"
#include <stdio.h>

int main() {
    LinkedList *L = LinkedList_create();


    //LinkedList_print(L);
    //LinkedList_remove(L, 99);
    //LinkedList_print(L);

    //LinkedList_add_last(L, 10);
    //LinkedList_print(L);
    //puts("Removendo 10");
    //LinkedList_remove(L, 10);
    //LinkedList_print(L);

    //LinkedList_add_last(L, 10);
    //LinkedList_add_last(L, 2);
    //LinkedList_add_last(L, 4);
    //LinkedList_print(L);
    //puts("Removendo 10");
    //LinkedList_remove(L, 10);
    //LinkedList_print(L);
    //puts("Removendo 2");
    //LinkedList_remove(L, 2);
    //LinkedList_print(L);
    //puts("Removendo 4");
    //LinkedList_remove(L, 4);
    //LinkedList_print(L);

    //LinkedList_add_last(L, 10);
    //LinkedList_add_last(L, 2);
    //LinkedList_add_last(L, 4);
    //LinkedList_add_last(L, 5);
    //LinkedList_add_last(L, 7);
    //LinkedList_print(L);
    //puts("Removendo 2");
    //LinkedList_remove(L, 2);
    //LinkedList_print(L);
    //puts("Removendo 4");
    //LinkedList_remove(L, 4);
    //LinkedList_print(L);

    //puts("Removendo 7");
    //LinkedList_remove(L, 7);
    //LinkedList_print(L);

    //puts("Removendo 99");
    //LinkedList_remove(L, 99);
    //LinkedList_print(L);

    //LinkedList_add_last(L, 4);
    //LinkedList_add_last(L, 5);
    //LinkedList_add_last(L, 7);
    //LinkedList_print(L);
    //puts("Removendo 5");
    //LinkedList_remove(L, 5);
    //LinkedList_print(L);

    LinkedList_add_last(L, 10);
    LinkedList_print(L);

    LinkedList_add_last(L, 12);
    LinkedList_print(L);
    LinkedList_add_last(L, 12);
    LinkedList_print(L);
    LinkedList_add_last(L, 15);
    LinkedList_print(L);
    LinkedList_add_last(L, 16);
    LinkedList_print(L);
    LinkedList_add_last(L, 17);
    LinkedList_print(L);
    LinkedList_add_last(L, 18);
    LinkedList_print(L);
    LinkedList_add_last(L, 12);
    LinkedList_print(L);
    LinkedList_add_last(L, 12);
    LinkedList_print(L);

    puts("Removendo o valor 12:");
    puts("");

    LinkedList_remove_all(L, 12);
    LinkedList_print(L);

    LinkedList_destroy(&L);
    return 0;
}