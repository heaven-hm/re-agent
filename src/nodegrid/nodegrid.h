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

NodeGrid * NodeGrid_Acquire(Graph * arg1, int arg2, int x, int y);
NodeGrid * NodeGrid_Find(int arg1, int arg2);
void NodeGrid_GetSize(int * w, int * h, Graph * arg3, int arg4);
NodeGrid * NodeGrid_Place(int * arg1, int * arg2, double * arg3, Graph * arg4, int arg5, const double * pos);
void NodeGrid_Release(NodeGrid * g, int x, int y);
void NodeGrid_Stamp(NodeGrid * g, int x, int y, char arg4);
#ifdef __cplusplus
}
#endif

#endif
