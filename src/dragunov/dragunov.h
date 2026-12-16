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
void Dragunov_Config(void * arg1, WeaponConfigMsg * m);
void Dragunov_Create(ZoomGun * g, void * arg2);
void Dragunov_Open(void);
void Dragunov_Render(ZoomGun * g, void * msg);
void Dragunov_Use(ZoomGun * g, WeaponUseMsg * msg);
#ifdef __cplusplus
}
#endif

#endif
