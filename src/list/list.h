/*
 * Project I.G.I. (2000) - list module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LIST_LIST_H
#define IGI_LIST_LIST_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void List_AddHead(List * list2, Node * node2);
void List_AddTail(List * list2, Node * node2);
int List_Count(List * list2);
Node * List_GetNth(List * list2, int intValue);
void List_InsertBefore(Node * pos, Node * node2);
Node * List_RemHead(List * list2);
void List_Remove(Node * node2);
#ifdef __cplusplus
}
#endif

#endif
