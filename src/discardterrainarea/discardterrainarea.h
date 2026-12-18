/*
 * Project I.G.I. (2000) - discardterrainarea module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DISCARDTERRAINAREA_DISCARDTERRAINAREA_H
#define IGI_DISCARDTERRAINAREA_DISCARDTERRAINAREA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DiscardTerrainArea_Changed(DiscardTerrainArea * discardTerrainArea);
void DiscardTerrainArea_Create(DiscardTerrainArea * discardTerrainArea);
void DiscardTerrainArea_Fill(DiscardTerrainArea * discardTerrainArea, int intValue, int intValue2, const Vec3d * vec3D);
void DiscardTerrainArea_GetInfo(DiscardTerrainArea * discardTerrainArea, ObjInfo * objInfo);
void DiscardTerrainArea_GetParams(void * dataPtr, void ** dataPtr2);
void DiscardTerrainArea_Init(void);
int DiscardTerrainArea_IsSolid(DiscardTerrainArea * discardTerrainArea, int intValue, const Vec3d * vec3D);
void DiscardTerrainArea_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
