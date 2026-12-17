/*
 * Project I.G.I. (2000) - graph module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GRAPH_GRAPH_H
#define IGI_GRAPH_GRAPH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

GraphLink * Graph_AddLink(Graph * g, int a, int b, int arg4);
int32_t * Graph_AddNode();
void Graph_ClearNodes(Graph * graph, int count);
void Graph_Close(void);
uint32_t Graph_Create();
void Graph_Delete(Graph * graph);
void Graph_EdgePoint(Vec3d * arg1, GraphNode * arg2, const Vec3d * c, const Vec3d * dir, char arg5);
Graph * Graph_Find(int id);
uint8_t Graph_GetAllocEvent();
uint8_t Graph_GetLoadEvent();
GraphNode * Graph_GetNode(Graph * graph, int id);
uint8_t Graph_GetNodeAddEvent();
uint8_t Graph_GetNodeLoadEvent();
uint32_t Graph_GetNodeMatrix();
void Graph_GetNodePos(Vec3d * arg1, GraphNode * arg2);
int Graph_GetNodeSize(Graph * graph);
void * Graph_GetParamTable(void);
void Graph_GetParams(Graph * g, void ** arg2);
uint8_t Graph_GetSaveEvent();
uint16_t Graph_GetType();
uint8_t Graph_GetUnusedEvent0();
uint8_t Graph_GetUnusedEvent1();
void Graph_GetWorldPos(Vec3d * arg1, Graph * g);
void Graph_Grow(Graph * g, int id);
uint32_t Graph_IsInNode();
void Graph_Open(void);
uint32_t Graph_ParamsChanged();
void Graph_ParseParam(Graph * g, ParamCursor * arg2);
void Graph_PreDelete(Graph * g);
void Graph_Read(Graph * g, GraphStream * s);
void Graph_ReadLinkID1(GraphStreamValue * v);
void Graph_ReadLinkID2(GraphStreamValue * v);
void Graph_ReadLinkType(GraphStreamValue * v);
void Graph_ReadMaxNodes(GraphStreamValue * v);
void Graph_ReadNodeCriteria(GraphStreamValue * v);
void Graph_ReadNodeGamma(GraphStreamValue * v);
void Graph_ReadNodeID(GraphStreamValue * v);
void Graph_ReadNodeMaterial(GraphStreamValue * v);
void Graph_ReadNodePosition(GraphStreamValue * v);
void Graph_ReadNodeRadius(GraphStreamValue * v);
void Graph_SetNodeSize(uint16_t arg1, int arg2);
void Graph_SetWorldPos(Graph * g, const Vec3d * pos);
#ifdef __cplusplus
}
#endif

#endif
