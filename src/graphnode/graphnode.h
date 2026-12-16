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

void GraphNode_AddLink(GraphNode * arg1, GraphLink * arg2);
void GraphNode_Close(void);
void GraphNode_Create(GraphNodeTask * n, int * id);
void GraphNode_Delete(GraphNodeTask * n);
void GraphNode_GetParamTable(GraphNodeTask * n, ParamTable ** arg2);
bool GraphNode_HasCriteria();
void GraphNode_Open(void);
void GraphNode_ParamsChanged(GraphNodeTask * n);
void GraphNode_RemoveLink(GraphNode * arg1, GraphLink * arg2);
void GraphNode_Run(GraphNodeTask * n);
#ifdef __cplusplus
}
#endif

#endif
