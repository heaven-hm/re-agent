/*
 * Project I.G.I. (2000) - transparencylist module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_TRANSPARENCYLIST_TRANSPARENCYLIST_H
#define IGI_TRANSPARENCYLIST_TRANSPARENCYLIST_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t TransparencyList_Compare(float *parameter1,float *parameter2);
void TransparencyList_Delete(int32_t parameter1);
void TransparencyList_Draw(int32_t *parameter1);
void TransparencyList_Init(void);
void TransparencyList_Render(int32_t parameter1);
void TransparencyList_Shutdown(void);
void TransparencyList_Start(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
