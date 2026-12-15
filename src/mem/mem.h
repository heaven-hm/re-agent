/*
 * Project I.G.I. (2000) - mem module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_MEM_MEM_H
#define IGI_MEM_MEM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Mem_Alloc(int32_t parameter1,int32_t parameter2);
void Mem_ClearMode(void);
void Mem_Free(int32_t parameter1);
uint8_t Mem_GetMode(void);
void Mem_Init(void);
void Mem_PopMode(void);
void Mem_PushMode(uint8_t parameter1);
void Mem_SetDefaultMode(void);
void Mem_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
