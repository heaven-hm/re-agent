/*
 * Project I.G.I. (2000) - sortrender module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_SORTRENDER_SORTRENDER_H
#define IGI_SORTRENDER_SORTRENDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t SortRender_Add();
uint32_t SortRender_Begin();
uint32_t SortRender_Flush();
uint32_t SortRender_Init();
uint32_t SortRender_NewList();
uint32_t SortRender_Shutdown();
uint32_t SortRender_Sort();
uint32_t SortRender_Submit();

#ifdef __cplusplus
}
#endif

#endif
