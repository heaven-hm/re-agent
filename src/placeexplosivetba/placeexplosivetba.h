/*
 * Project I.G.I. (2000) - placeexplosivetba module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_PLACEEXPLOSIVETBA_PLACEEXPLOSIVETBA_H
#define IGI_PLACEEXPLOSIVETBA_PLACEEXPLOSIVETBA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlaceExplosiveTBA_CheckAim(PlaceExplosive * t, AimArg * a);
void PlaceExplosiveTBA_Close(void);
void PlaceExplosiveTBA_Create(PlaceExplosive * t, void * arg2);
void PlaceExplosiveTBA_GetKind(void * t, int * arg2);
void PlaceExplosiveTBA_GetParams(void * t, void ** arg2);
int PlaceExplosiveTBA_GetTargetId(PlaceExplosive * t);
void PlaceExplosiveTBA_Init(void);
#ifdef __cplusplus
}
#endif

#endif
