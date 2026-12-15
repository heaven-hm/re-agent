/*
 * Project I.G.I. (2000) - discardterrain module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DISCARDTERRAIN_DISCARDTERRAIN_H
#define IGI_DISCARDTERRAIN_DISCARDTERRAIN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DiscardTerrain_Changed(int32_t parameter1,char *parameter2);
void DiscardTerrain_CollQuery(int32_t parameter1,int32_t *parameter2);
void DiscardTerrain_Create(int32_t parameter1);
void DiscardTerrain_Draw(void);
void DiscardTerrain_GetInfo(int32_t parameter1,uint32_t *parameter2);
void DiscardTerrain_GetParams(uint32_t parameter1,uint32_t *parameter2);
void DiscardTerrain_Init(void);
void DiscardTerrain_MaskVisible(uint32_t parameter1,uint32_t *parameter2);
int32_t DiscardTerrain_New(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3);
void DiscardTerrain_Shutdown(void);
void DiscardTerrain_Visit(void);
void DiscardTerrain_WorldAdd(int32_t parameter1,int32_t parameter2);
void DiscardTerrain_WorldRemove(uint32_t parameter1,uint32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
