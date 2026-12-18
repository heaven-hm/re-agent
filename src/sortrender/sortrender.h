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
void SortRender_Begin(SortList * sortList);
void SortRender_Flush(SortTask * sortTask);
void SortRender_Init(void);
SortList * SortRender_NewList(int intValue);
void SortRender_Shutdown(void);
void SortRender_Sort(SortItem * items, int count);
void SortRender_Submit(SortList * sortList);
#ifdef __cplusplus
}
#endif

#endif
