/*
 * Project I.G.I. (2000) - placeexplosivetba module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_PLACEEXPLOSIVETBA_PLACEEXPLOSIVETBA_H
#define IGI_PLACEEXPLOSIVETBA_PLACEEXPLOSIVETBA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlaceExplosiveTBA_CheckAim(int32_t parameter1,int32_t parameter2);
void PlaceExplosiveTBA_Close(void);
void PlaceExplosiveTBA_Create(int32_t parameter1,uint32_t parameter2);
void PlaceExplosiveTBA_GetKind(uint32_t parameter1,uint32_t *parameter2);
void PlaceExplosiveTBA_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint32_t PlaceExplosiveTBA_GetTargetId(int32_t parameter1);
void PlaceExplosiveTBA_Init(void);

#ifdef __cplusplus
}
#endif

#endif
