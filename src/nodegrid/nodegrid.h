/*
 * Project I.G.I. (2000) - nodegrid module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_NODEGRID_NODEGRID_H
#define IGI_NODEGRID_NODEGRID_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t * NodeGrid_Acquire(int32_t arg1,int32_t arg2,uint32_t arg3,uint32_t arg4);
uint32_t * NodeGrid_Find(int32_t arg1,int32_t arg2);
void NodeGrid_GetSize(uint32_t *arg1,uint32_t *arg2,uint32_t arg3,uint32_t arg4);
int32_t * NodeGrid_Place(uint32_t *arg1,uint32_t *arg2,double *arg3,int32_t arg4,int32_t arg5 ,double *arg6);
void NodeGrid_Release(uint32_t *arg1,uint32_t arg2,uint32_t arg3);
void NodeGrid_Stamp(int32_t arg1,int32_t arg2,int32_t arg3,char arg4);

#ifdef __cplusplus
}
#endif

#endif
