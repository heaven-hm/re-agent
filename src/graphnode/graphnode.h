/*
 * Project I.G.I. (2000) - graphnode module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GRAPHNODE_GRAPHNODE_H
#define IGI_GRAPHNODE_GRAPHNODE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t GraphNode_AddLink();
uint32_t GraphNode_Close();
uint32_t GraphNode_Create();
uint32_t GraphNode_Delete();
uint32_t GraphNode_GetParamTable();
bool GraphNode_HasCriteria();
uint32_t GraphNode_Open();
uint32_t GraphNode_ParamsChanged();
uint32_t GraphNode_RemoveLink();
uint32_t GraphNode_Run();

#ifdef __cplusplus
}
#endif

#endif
