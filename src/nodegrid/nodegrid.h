/*
 * Project I.G.I. (2000) - nodegrid module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_NODEGRID_NODEGRID_H
#define IGI_NODEGRID_NODEGRID_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t * NodeGrid_Acquire(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4);
uint32_t * NodeGrid_Find(int32_t parameter1,int32_t parameter2);
void NodeGrid_GetSize(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4);
int32_t * NodeGrid_Place(uint32_t *parameter1,uint32_t *parameter2,double *parameter3,int32_t parameter4,int32_t parameter5 ,double *parameter6);
void NodeGrid_Release(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void NodeGrid_Stamp(int32_t parameter1,int32_t parameter2,int32_t parameter3,char parameter4);

#ifdef __cplusplus
}
#endif

#endif
