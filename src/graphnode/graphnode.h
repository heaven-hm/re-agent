/*
 * Project I.G.I. (2000) - graphnode module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GRAPHNODE_GRAPHNODE_H
#define IGI_GRAPHNODE_GRAPHNODE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void GraphNode_AddLink(int32_t parameter1,uint32_t parameter2);
void GraphNode_Close(void);
void GraphNode_Create(int32_t parameter1,uint32_t *parameter2);
void GraphNode_Delete(int32_t parameter1);
void GraphNode_GetParamTable(uint32_t parameter1,uint32_t *parameter2);
bool GraphNode_HasCriteria(int32_t parameter1,uint32_t parameter2);
void GraphNode_Open(void);
void GraphNode_ParamsChanged(int32_t parameter1);
void GraphNode_RemoveLink(int32_t parameter1,int32_t parameter2);
void GraphNode_Run(uint32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
