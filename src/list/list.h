/*
 * Project I.G.I. (2000) - list module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_LIST_LIST_H
#define IGI_LIST_LIST_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void List_AddHead(int32_t *parameter1,int32_t *parameter2);
void List_AddTail(int32_t parameter1,int32_t *parameter2);
int32_t List_Count(uint32_t *parameter1);
uint32_t * List_GetNth(uint32_t *parameter1,int32_t parameter2);
void List_InsertBefore(int32_t parameter1,int32_t *parameter2);
int32_t * List_RemHead(int32_t *parameter1);
void List_Remove(int32_t *parameter1);

#ifdef __cplusplus
}
#endif

#endif
