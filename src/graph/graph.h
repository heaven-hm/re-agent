/*
 * Project I.G.I. (2000) - graph module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GRAPH_GRAPH_H
#define IGI_GRAPH_GRAPH_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * Graph_AddLink(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4);
int32_t * Graph_AddNode (int32_t parameter1,int32_t parameter2,int32_t *parameter3,int32_t parameter4,float parameter5,int32_t parameter6, char *parameter7);
void Graph_ClearNodes(int32_t parameter1,int32_t parameter2);
void Graph_Close(void);
void Graph_Create(int32_t parameter1);
void Graph_Delete(int32_t parameter1);
void Graph_EdgePoint(double *parameter1,int32_t parameter2,double *parameter3,double *parameter4,char parameter5);
int32_t Graph_Find(int32_t parameter1);
uint8_t Graph_GetAllocEvent(void);
uint8_t Graph_GetLoadEvent(void);
uint32_t Graph_GetNode(int32_t parameter1,int32_t parameter2);
uint8_t Graph_GetNodeAddEvent(void);
uint8_t Graph_GetNodeLoadEvent(void);
void Graph_GetNodeMatrix(float *parameter1,int32_t parameter2,char parameter3);
void Graph_GetNodePos(double *parameter1,int32_t parameter2);
uint32_t Graph_GetNodeSize(int32_t parameter1);
uint32_t Graph_GetParamTable(void);
void Graph_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint8_t Graph_GetSaveEvent(void);
uint16_t Graph_GetType(void);
uint8_t Graph_GetUnusedEvent0(void);
uint8_t Graph_GetUnusedEvent1(void);
void Graph_GetWorldPos(double *parameter1,int32_t parameter2);
void Graph_Grow(int32_t parameter1,int32_t parameter2);
uint32_t Graph_IsInNode(double *parameter1,int32_t parameter2,double parameter3,char parameter4);
void Graph_Open(void);
void Graph_ParamsChanged(int32_t parameter1);
void Graph_ParseParam(int32_t parameter1,int32_t *parameter2);
void Graph_PreDelete(int32_t parameter1);
void Graph_Read(int32_t parameter1,uint32_t parameter2);
void Graph_ReadLinkID1(int32_t parameter1);
void Graph_ReadLinkID2(uint32_t parameter1);
void Graph_ReadLinkType(int32_t parameter1);
void Graph_ReadMaxNodes(int32_t parameter1);
void Graph_ReadNodeCriteria(int32_t parameter1);
void Graph_ReadNodeGamma(uint32_t parameter1);
void Graph_ReadNodeID(int32_t parameter1);
void Graph_ReadNodeMaterial(uint32_t parameter1);
void Graph_ReadNodePosition(uint32_t parameter1);
void Graph_ReadNodeRadius(uint32_t parameter1);
void Graph_SetNodeSize(int16_t parameter1,uint32_t parameter2);
void Graph_SetWorldPos(int32_t parameter1,double *parameter2);

#ifdef __cplusplus
}
#endif

#endif
