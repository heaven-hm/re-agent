/*
 * Project I.G.I. (2000) - flashbang module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_FLASHBANG_FLASHBANG_H
#define IGI_FLASHBANG_FLASHBANG_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void FlashBang_Close(void);
void FlashBang_Create(int32_t parameter1);
int32_t FlashBang_Explode(int32_t *parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t parameter4);
uint8_t FlashBang_GetEvent(void);
void FlashBang_Init(void);
void FlashBang_Run(int32_t parameter1);

#ifdef __cplusplus
}
#endif

#endif
