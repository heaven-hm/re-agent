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

uint32_t List_AddHead();
uint32_t List_AddTail();
int32_t List_Count();
uint32_t * List_GetNth();
uint32_t List_InsertBefore();
int32_t * List_RemHead();
uint32_t List_Remove();

#ifdef __cplusplus
}
#endif

#endif
