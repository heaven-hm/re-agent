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
void ProxMine_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg);
void ProxMine_Create(Gun * gun, void * dataPtr);
void ProxMine_Move(Gun * gun, GunMoveMsg * gunMoveMsg);
void ProxMine_Open(void);
void ProxMine_ReadArgs(void * dataPtr, WeaponInitArgs * weaponInitArgs);
void ProxMine_Use(Gun * gun, WeaponUseMsg * msg);
#ifdef __cplusplus
}
#endif

#endif
