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

uint32_t FlashBang_Close();
uint32_t FlashBang_Create();
int32_t FlashBang_Explode();
uint8_t FlashBang_GetEvent();
uint32_t FlashBang_Init();
uint32_t FlashBang_Run();

#ifdef __cplusplus
}
#endif

#endif
