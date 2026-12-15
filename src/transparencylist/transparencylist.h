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

uint32_t TransparencyList_Compare();
uint32_t TransparencyList_Delete();
uint32_t TransparencyList_Draw();
uint32_t TransparencyList_Init();
uint32_t TransparencyList_Render();
uint32_t TransparencyList_Shutdown();
uint32_t TransparencyList_Start();

#ifdef __cplusplus
}
#endif

#endif
