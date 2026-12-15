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

int32_t * NodeGrid_Acquire();
uint32_t * NodeGrid_Find();
uint32_t NodeGrid_GetSize();
int32_t * NodeGrid_Place();
uint32_t NodeGrid_Release();
uint32_t NodeGrid_Stamp();

#ifdef __cplusplus
}
#endif

#endif
