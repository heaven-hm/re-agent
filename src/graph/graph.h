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

GraphLink * Graph_AddLink(Graph * graph, int intValue, int intValue2, int intValue3);
int32_t * Graph_AddNode();
void Graph_ClearNodes(Graph * graph, int count);
void Graph_Close(void);
uint32_t Graph_Create();
void Graph_Delete(Graph * graph);
void Graph_EdgePoint(Vec3d * vec3D, GraphNode * graphNode, const Vec3d * vec3D2, const Vec3d * dir, char character);
Graph * Graph_Find(int intValue);
uint8_t Graph_GetAllocEvent();
uint8_t Graph_GetLoadEvent();
GraphNode * Graph_GetNode(Graph * graph, int intValue);
uint8_t Graph_GetNodeAddEvent();
uint8_t Graph_GetNodeLoadEvent();
uint32_t Graph_GetNodeMatrix();
void Graph_GetNodePos(Vec3d * vec3D, GraphNode * graphNode);
int Graph_GetNodeSize(Graph * graph);
void * Graph_GetParamTable(void);
void Graph_GetParams(Graph * graph, void ** dataPtr);
uint8_t Graph_GetSaveEvent();
uint16_t Graph_GetType();
uint8_t Graph_GetUnusedEvent0();
uint8_t Graph_GetUnusedEvent1();
void Graph_GetWorldPos(Vec3d * vec3D, Graph * graph);
void Graph_Grow(Graph * graph, int intValue);
uint32_t Graph_IsInNode();
void Graph_Open(void);
uint32_t Graph_ParamsChanged();
void Graph_ParseParam(Graph * graph, ParamCursor * paramCursor);
void Graph_PreDelete(Graph * graph);
void Graph_Read(Graph * graph, GraphStream * graphStream);
void Graph_ReadLinkID1(GraphStreamValue * graphStreamValue);
void Graph_ReadLinkID2(GraphStreamValue * graphStreamValue);
void Graph_ReadLinkType(GraphStreamValue * graphStreamValue);
void Graph_ReadMaxNodes(GraphStreamValue * graphStreamValue);
void Graph_ReadNodeCriteria(GraphStreamValue * graphStreamValue);
void Graph_ReadNodeGamma(GraphStreamValue * graphStreamValue);
void Graph_ReadNodeID(GraphStreamValue * graphStreamValue);
void Graph_ReadNodeMaterial(GraphStreamValue * graphStreamValue);
void Graph_ReadNodePosition(GraphStreamValue * graphStreamValue);
void Graph_ReadNodeRadius(GraphStreamValue * graphStreamValue);
void Graph_SetNodeSize(uint16_t uint16Value, int intValue);
void Graph_SetWorldPos(Graph * graph, const Vec3d * pos);
#ifdef __cplusplus
}
#endif

#endif
