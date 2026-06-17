#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdbool.h>
#include <stddef.h>

typedef struct _snode Snode;
typedef struct _linked_list LinkedList;

Snode *Snode_create(int val);

LinkedList *LinkedList_create();
void LinkedList_destroy(LinkedList **L_ref);
bool LinkedList_is_empty(const LinkedList *L);
void LinkedList_add_first(LinkedList *L, int val);
void LinkedList_add_last_slow(LinkedList *L, int val);
void LinkedList_add_last(LinkedList *L, int val);
void LinkedList_print(const LinkedList *L);

// remove o prímeiro nó encontrado que possua o valor val
//
// essa funcao tem um teor mais 'didático'. tratando cada
// caso separadamente
void LinkedList_remove_v1(LinkedList *L, int val);

// essa função é uma alternativa à anterior.
// funcionando perfeitamente para o mesmo propósito
// sem tratar cada caso separadamente
void LinkedList_remove(LinkedList *L, int val);
// exercicio proposto na aula
// implementar essa funcao:
//
// o objetivo dessa função é, dada um valor inteiro
// remova esse valor de toda a lista, ou seja se ele
// aparecer n vezes na lista, deve ser removido n vezes
void LinkedList_remove_all(LinkedList *L, int val);
size_t LinkedList_size_slow(const LinkedList *L);
size_t LinkedList_size(const LinkedList *L);

int LinkedList_first_val(const LinkedList *L);
int LinkedList_last_val(const LinkedList *L);
int LinkedList_get_val(const LinkedList *L, int index);


// as proximas funcoes a ser implementadas foram sugeridas
// como exercicio, propostos na video (xavecoding - estrutura de dados 1)
// --------------------------------------------------------------------------
//• Contar o número de elementos da Lista; -> nesse caso a funcao size ja faz isso, pois ela retorna o tamanho da lista, size = numero de elementos
//• Inserir um elemento em uma dada posição 
//• Inverter uma lista
//• Copiar/clonar uma lista;
//• Apagar todos os elementos da lista
//• Concatenar de duas listas;
//• Ordenação de uma lista;
//• Buscar um dado elemento na lista e retornar seu ponteiro;
//• Inserção ordenada;
// --------------------------------------------------------------------------

//int LinkedList_insertion(LinkedList *L, int index, int val);



#endif