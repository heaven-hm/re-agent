/*
 * Project I.G.I. (2000) - mem module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MEM_MEM_H
#define IGI_MEM_MEM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Mem_Alloc();
uint32_t Mem_ClearMode();
uint32_t Mem_Free();
uint8_t Mem_GetMode();
uint32_t Mem_Init();
uint32_t Mem_PopMode();
uint32_t Mem_PushMode();
uint32_t Mem_SetDefaultMode();
uint32_t Mem_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
