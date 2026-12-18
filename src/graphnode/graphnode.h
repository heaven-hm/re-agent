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

void GraphNode_AddLink(GraphNode * graphNode, GraphLink * graphLink);
void GraphNode_Close(void);
void GraphNode_Create(GraphNodeTask * graphNodeTask, int * intPtr);
void GraphNode_Delete(GraphNodeTask * graphNodeTask);
void GraphNode_GetParamTable(GraphNodeTask * graphNodeTask, ParamTable ** paramTablePtr);
bool GraphNode_HasCriteria();
void GraphNode_Open(void);
void GraphNode_ParamsChanged(GraphNodeTask * graphNodeTask);
void GraphNode_RemoveLink(GraphNode * graphNode, GraphLink * graphLink);
void GraphNode_Run(GraphNodeTask * graphNodeTask);
#ifdef __cplusplus
}
#endif

#endif
