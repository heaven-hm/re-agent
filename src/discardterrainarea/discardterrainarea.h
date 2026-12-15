/*
 * Project I.G.I. (2000) - discardterrainarea module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DISCARDTERRAINAREA_DISCARDTERRAINAREA_H
#define IGI_DISCARDTERRAINAREA_DISCARDTERRAINAREA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DiscardTerrainArea_Changed(int32_t parameter1);
void DiscardTerrainArea_Create(int32_t parameter1);
void DiscardTerrainArea_Fill(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4);
void DiscardTerrainArea_GetInfo(int32_t parameter1,uint32_t *parameter2);
void DiscardTerrainArea_GetParams(uint32_t parameter1,uint32_t *parameter2);
void DiscardTerrainArea_Init(void);
uint32_t DiscardTerrainArea_IsSolid(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3);
void DiscardTerrainArea_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
