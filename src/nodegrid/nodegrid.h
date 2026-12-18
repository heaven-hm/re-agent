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

NodeGrid * NodeGrid_Acquire(Graph * graph2, int intValue, int intValue2, int intValue3);
NodeGrid * NodeGrid_Find(int intValue, int intValue2);
void NodeGrid_GetSize(int * intPtr, int * intPtr2, Graph * graph2, int intValue);
NodeGrid * NodeGrid_Place(int * intPtr, int * intPtr2, double * doublePtr, Graph * graph2, int intValue, const double * pos);
void NodeGrid_Release(NodeGrid * nodeGrid, int intValue, int intValue2);
void NodeGrid_Stamp(NodeGrid * nodeGrid, int intValue, int intValue4, char character);
#ifdef __cplusplus
}
#endif

#endif
