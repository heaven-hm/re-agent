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

uint32_t * Graph_AddLink();
int32_t * Graph_AddNode();
uint32_t Graph_ClearNodes();
uint32_t Graph_Close();
uint32_t Graph_Create();
uint32_t Graph_Delete();
uint32_t Graph_EdgePoint();
int32_t Graph_Find();
uint8_t Graph_GetAllocEvent();
uint8_t Graph_GetLoadEvent();
uint32_t Graph_GetNode();
uint8_t Graph_GetNodeAddEvent();
uint8_t Graph_GetNodeLoadEvent();
uint32_t Graph_GetNodeMatrix();
uint32_t Graph_GetNodePos();
uint32_t Graph_GetNodeSize();
uint32_t Graph_GetParamTable();
uint32_t Graph_GetParams();
uint8_t Graph_GetSaveEvent();
uint16_t Graph_GetType();
uint8_t Graph_GetUnusedEvent0();
uint8_t Graph_GetUnusedEvent1();
uint32_t Graph_GetWorldPos();
uint32_t Graph_Grow();
uint32_t Graph_IsInNode();
uint32_t Graph_Open();
uint32_t Graph_ParamsChanged();
uint32_t Graph_ParseParam();
uint32_t Graph_PreDelete();
uint32_t Graph_Read();
uint32_t Graph_ReadLinkID1();
uint32_t Graph_ReadLinkID2();
uint32_t Graph_ReadLinkType();
uint32_t Graph_ReadMaxNodes();
uint32_t Graph_ReadNodeCriteria();
uint32_t Graph_ReadNodeGamma();
uint32_t Graph_ReadNodeID();
uint32_t Graph_ReadNodeMaterial();
uint32_t Graph_ReadNodePosition();
uint32_t Graph_ReadNodeRadius();
uint32_t Graph_SetNodeSize();
uint32_t Graph_SetWorldPos();

#ifdef __cplusplus
}
#endif

#endif
