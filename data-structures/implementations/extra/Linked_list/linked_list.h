#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdlib.h>
#include <stdio.h>

typedef struct _SNode SNode;
typedef struct _LinkedList LinkedList;

// Snode_create
SNode *Snode_create(int val);

// LinkedList_create
void LinkedList_create();

// LinkedList_is_empty
int LinkedList_is_empty(const LinkedList *L);

// LinkedList_print
void LinkedList_print(const LinkedList *L);

// LinkedList_add_first
void LinkedList_add_first(LinkedList *L, int val);

// LinkedList_add_last
void LinkedList_add_last(LinkedList *L, int val);

// LinkedList_first_val
int LinkedList_first_val(const LinkedList *L);

// LinkedList_last_val
int LinkedList_end_val(const LinkedList *L);

// LinkedList_get_val
int LinkedList_get_val(const LinkedList *L, int index);


// LinkedList_search

// LinkedList_size
int LinkedList_size(const LinkedList *L);

// LinkedList_insert_at
// LinkedList_insert_sorted


// LinkedList_remove
void LinkedList_remove(LinkedList *L, int val);

// LinkedList_remove_all
void LinkedList_remove_all(LinkedList *L, int val);

// LinkedList_clear

// LinkedList_destroy
void LinkedList_destroy(LinkedList **L_ref);

// LinkedList_clone
// LinkedList_concat
// LinkedList_reverse
// LinkedList_sort

#endif