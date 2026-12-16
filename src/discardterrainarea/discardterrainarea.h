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

void DiscardTerrainArea_Changed(DiscardTerrainArea * a);
void DiscardTerrainArea_Create(DiscardTerrainArea * a);
void DiscardTerrainArea_Fill(DiscardTerrainArea * a, int arg2, int arg3, const Vec3d * arg4);
void DiscardTerrainArea_GetInfo(DiscardTerrainArea * a, ObjInfo * arg2);
void DiscardTerrainArea_GetParams(void * arg1, void ** arg2);
void DiscardTerrainArea_Init(void);
int DiscardTerrainArea_IsSolid(DiscardTerrainArea * a, int arg2, const Vec3d * arg3);
void DiscardTerrainArea_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
