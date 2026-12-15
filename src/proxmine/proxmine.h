/*
 * Project I.G.I. (2000) - proxmine module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_PROXMINE_PROXMINE_H
#define IGI_PROXMINE_PROXMINE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ProxMine_Close(void);
void ProxMine_Config(uint32_t parameter1,uint32_t *parameter2);
void ProxMine_Create(int32_t parameter1,uint32_t parameter2);
void ProxMine_Move(int32_t parameter1,uint32_t *parameter2);
void ProxMine_Open(void);
void ProxMine_ReadArgs(uint32_t parameter1,uint32_t *parameter2);
void ProxMine_Use(int32_t parameter1,char *parameter2);

#ifdef __cplusplus
}
#endif

#endif
