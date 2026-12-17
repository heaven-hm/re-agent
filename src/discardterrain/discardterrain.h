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

void DiscardTerrain_Changed(DiscardTerrain * dt, const char * arg2);
void DiscardTerrain_CollQuery(DiscardTerrain * dt, CollQuery * q);
void DiscardTerrain_Create(DiscardTerrain * dt);
int DiscardTerrain_Draw(void);
void DiscardTerrain_GetInfo(DiscardTerrain * dt, ObjInfo * arg2);
void DiscardTerrain_GetParams(void * task, void ** outParams);
void DiscardTerrain_Init(void);
uint32_t DiscardTerrain_MaskVisible();
DiscardTerrain * DiscardTerrain_New(void * arg1, const Vec3d * pos, int arg3);
void DiscardTerrain_Shutdown(void);
void DiscardTerrain_Visit(void);
void DiscardTerrain_WorldAdd(DiscardTerrain * dt, WorldEventArg * arg2);
void DiscardTerrain_WorldRemove(DiscardTerrain * dt, Terrain ** arg2);
#ifdef __cplusplus
}
#endif

#endif
