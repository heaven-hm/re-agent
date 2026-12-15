/*
 * Project I.G.I. (2000) - sortrender module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_SORTRENDER_SORTRENDER_H
#define IGI_SORTRENDER_SORTRENDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t SortRender_Add(int32_t parameter1,int32_t parameter2,int32_t parameter3);
void SortRender_Begin(uint32_t parameter1);
void SortRender_Flush(int32_t parameter1);
void SortRender_Init(void);
void SortRender_NewList(int32_t parameter1);
void SortRender_Shutdown(void);
void SortRender_Sort(uint32_t *parameter1,int32_t parameter2);
void SortRender_Submit(uint32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
