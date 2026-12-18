/*
 * Project I.G.I. (2000) - flashbang module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_FLASHBANG_FLASHBANG_H
#define IGI_FLASHBANG_FLASHBANG_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void FlashBang_Close(void);
void FlashBang_Create(FlashBang * flashBang);
int32_t FlashBang_Explode();
uint8_t FlashBang_GetEvent();
void FlashBang_Init(void);
void FlashBang_Run(FlashBang * flashBang);
#ifdef __cplusplus
}
#endif

#endif
