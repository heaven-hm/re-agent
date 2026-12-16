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

void List_AddHead(List * arg1, Node * arg2);
void List_AddTail(List * arg1, Node * arg2);
int List_Count(List * arg1);
Node * List_GetNth(List * arg1, int n);
void List_InsertBefore(Node * pos, Node * arg2);
Node * List_RemHead(List * arg1);
void List_Remove(Node * arg1);
#ifdef __cplusplus
}
#endif

#endif
