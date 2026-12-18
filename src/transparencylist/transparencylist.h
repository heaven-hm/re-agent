/*
 * Project I.G.I. (2000) - transparencylist module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_TRANSPARENCYLIST_TRANSPARENCYLIST_H
#define IGI_TRANSPARENCYLIST_TRANSPARENCYLIST_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int TransparencyList_Compare(const TransEntry * transEntry, const TransEntry * transEntry2);
void TransparencyList_Delete(TransparencyList * transparencyList);
void TransparencyList_Draw(TransListNode * transListNode);
void TransparencyList_Init(void);
void TransparencyList_Render(TransparencyList * transparencyList);
void TransparencyList_Shutdown(void);
void TransparencyList_Start(TransListNode * transListNode);
#ifdef __cplusplus
}
#endif

#endif
