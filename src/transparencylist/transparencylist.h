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

int TransparencyList_Compare(const TransEntry * a, const TransEntry * b);
void TransparencyList_Delete(TransparencyList * l);
void TransparencyList_Draw(TransListNode * n);
void TransparencyList_Init(void);
void TransparencyList_Render(TransparencyList * l);
void TransparencyList_Shutdown(void);
void TransparencyList_Start(TransListNode * n);
#ifdef __cplusplus
}
#endif

#endif
