/*
 * Project I.G.I. (2000) - discardterrain module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DISCARDTERRAIN_DISCARDTERRAIN_H
#define IGI_DISCARDTERRAIN_DISCARDTERRAIN_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DiscardTerrain_Changed(DiscardTerrain * discardTerrain, const char * text);
void DiscardTerrain_CollQuery(DiscardTerrain * discardTerrain, CollQuery * collQuery);
void DiscardTerrain_Create(DiscardTerrain * discardTerrain);
int DiscardTerrain_Draw(void);
void DiscardTerrain_GetInfo(DiscardTerrain * discardTerrain, ObjInfo * objInfo);
void DiscardTerrain_GetParams(void * task, void ** outParams);
void DiscardTerrain_Init(void);
uint32_t DiscardTerrain_MaskVisible();
DiscardTerrain * DiscardTerrain_New(void * dataPtr, const Vec3d * pos, int intValue);
void DiscardTerrain_Shutdown(void);
void DiscardTerrain_Visit(void);
void DiscardTerrain_WorldAdd(DiscardTerrain * discardTerrain, WorldEventArg * worldEventArg);
void DiscardTerrain_WorldRemove(DiscardTerrain * discardTerrain, Terrain ** terrainPtr);
#ifdef __cplusplus
}
#endif

#endif
