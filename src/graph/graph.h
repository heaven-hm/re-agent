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

uint32_t * Graph_AddLink(int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4);
int32_t * Graph_AddNode (int32_t arg1,int32_t arg2,int32_t *arg3,int32_t arg4,float arg5,int32_t arg6, char *arg7);
void Graph_ClearNodes(int32_t arg1,int32_t arg2);
void Graph_Close(void);
void Graph_Create(int32_t arg1);
void Graph_Delete(int32_t arg1);
void Graph_EdgePoint(double *arg1,int32_t arg2,double *arg3,double *arg4,char arg5);
int32_t Graph_Find(int32_t arg1);
uint8_t Graph_GetAllocEvent(void);
uint8_t Graph_GetLoadEvent(void);
uint32_t Graph_GetNode(int32_t arg1,int32_t arg2);
uint8_t Graph_GetNodeAddEvent(void);
uint8_t Graph_GetNodeLoadEvent(void);
void Graph_GetNodeMatrix(float *arg1,int32_t arg2,char arg3);
void Graph_GetNodePos(double *arg1,int32_t arg2);
uint32_t Graph_GetNodeSize(int32_t arg1);
uint32_t Graph_GetParamTable(void);
void Graph_GetParams(uint32_t arg1,uint32_t *arg2);
uint8_t Graph_GetSaveEvent(void);
uint16_t Graph_GetType(void);
uint8_t Graph_GetUnusedEvent0(void);
uint8_t Graph_GetUnusedEvent1(void);
void Graph_GetWorldPos(double *arg1,int32_t arg2);
void Graph_Grow(int32_t arg1,int32_t arg2);
uint32_t Graph_IsInNode(double *arg1,int32_t arg2,double arg3,char arg4);
void Graph_Open(void);
void Graph_ParamsChanged(int32_t arg1);
void Graph_ParseParam(int32_t arg1,int32_t *arg2);
void Graph_PreDelete(int32_t arg1);
void Graph_Read(int32_t arg1,uint32_t arg2);
void Graph_ReadLinkID1(int32_t arg1);
void Graph_ReadLinkID2(uint32_t arg1);
void Graph_ReadLinkType(int32_t arg1);
void Graph_ReadMaxNodes(int32_t arg1);
void Graph_ReadNodeCriteria(int32_t arg1);
void Graph_ReadNodeGamma(uint32_t arg1);
void Graph_ReadNodeID(int32_t arg1);
void Graph_ReadNodeMaterial(uint32_t arg1);
void Graph_ReadNodePosition(uint32_t arg1);
void Graph_ReadNodeRadius(uint32_t arg1);
void Graph_SetNodeSize(int16_t arg1,uint32_t arg2);
void Graph_SetWorldPos(int32_t arg1,double *arg2);

#ifdef __cplusplus
}
#endif

#endif
