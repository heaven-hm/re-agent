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

void PlaceExplosiveTBA_CheckAim(PlaceExplosive * placeExplosive, AimArg * aimArg);
void PlaceExplosiveTBA_Close(void);
void PlaceExplosiveTBA_Create(PlaceExplosive * placeExplosive, void * dataPtr);
void PlaceExplosiveTBA_GetKind(void * dataPtr, int * intPtr);
void PlaceExplosiveTBA_GetParams(void * dataPtr, void ** dataPtr2);
int PlaceExplosiveTBA_GetTargetId(PlaceExplosive * placeExplosive);
void PlaceExplosiveTBA_Init(void);
#ifdef __cplusplus
}
#endif

#endif
