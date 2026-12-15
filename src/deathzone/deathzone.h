/*
 * Project I.G.I. (2000) - deathzone module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DEATHZONE_DEATHZONE_H
#define IGI_DEATHZONE_DEATHZONE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void DeathZone_Close(void);
void DeathZone_Create(int32_t parameter1,uint32_t *parameter2);
uint8_t DeathZone_GetEvent(void);
void DeathZone_Move(int32_t parameter1,uint32_t *parameter2);
void DeathZone_Open(void);
void DeathZone_Setup(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
