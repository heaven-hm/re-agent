/*
 * Project I.G.I. (2000) - mp module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MP_MP_H
#define IGI_MP_MP_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Mp5sd_Close(void);
void Mp5sd_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg);
void Mp5sd_Create(ZoomGun * zoomGun, void * dataPtr);
void Mp5sd_Open(void);
void Mp5sd_Unzoom(ZoomGun * zoomGun);
void Mp5sd_Use(ZoomGun * zoomGun, WeaponUseMsg * msg);
#ifdef __cplusplus
}
#endif

#endif
