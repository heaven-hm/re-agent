/*
 * Project I.G.I. (2000) - proxmine module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_PROXMINE_PROXMINE_H
#define IGI_PROXMINE_PROXMINE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ProxMine_Close(void);
void ProxMine_Config(void * arg1, WeaponConfigMsg * m);
void ProxMine_Create(Gun * g, void * arg2);
void ProxMine_Move(Gun * g, GunMoveMsg * m);
void ProxMine_Open(void);
void ProxMine_ReadArgs(void * arg1, WeaponInitArgs * a);
void ProxMine_Use(Gun * g, WeaponUseMsg * msg);
#ifdef __cplusplus
}
#endif

#endif
