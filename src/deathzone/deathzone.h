/*
 * Project I.G.I. (2000) - deathzone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DEATHZONE_DEATHZONE_H
#define IGI_DEATHZONE_DEATHZONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DeathZone_Close(void);
void DeathZone_Create(DeathZone * deathZone, DeathZoneArg * deathZoneArg);
uint8_t DeathZone_GetEvent();
void DeathZone_Move(DeathZone * deathZone, MoveArg * moveArg);
void DeathZone_Open(void);
void DeathZone_Run(DeathZone * deathZone);
#ifdef __cplusplus
}
#endif

#endif
