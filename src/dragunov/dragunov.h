/*
 * Project I.G.I. (2000) - dragunov module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DRAGUNOV_DRAGUNOV_H
#define IGI_DRAGUNOV_DRAGUNOV_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Dragunov_Close(void);
void Dragunov_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg);
void Dragunov_Create(ZoomGun * zoomGun, void * dataPtr);
void Dragunov_Open(void);
void Dragunov_Render(ZoomGun * zoomGun, void * msg);
void Dragunov_Use(ZoomGun * zoomGun, WeaponUseMsg * msg);
#ifdef __cplusplus
}
#endif

#endif
