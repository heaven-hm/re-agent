/*
 * Project I.G.I. (2000) - asm module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_ASM_ASM_H
#define IGI_ASM_ASM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * Asm_AddArgCountFixup(int32_t parameter1,uint32_t parameter2);
uint32_t * Asm_AddLabelRef(uint32_t parameter1,uint32_t parameter2);
int32_t Asm_AddName(int32_t parameter1,uint8_t *parameter2);
int32_t Asm_AddString(int32_t parameter1,uint32_t parameter2);
uint32_t * Asm_DefineLabel(int32_t parameter1,char *parameter2);
void Asm_Error(uint32_t parameter1,uint32_t parameter2,uint8_t parameter3);
uint32_t Asm_FindLabel(int32_t parameter1,uint32_t parameter2);
uint32_t Asm_NextToken(int32_t parameter1,uint32_t parameter2);
void Asm_Unescape(uint8_t *parameter1,char *parameter2);

#ifdef __cplusplus
}
#endif

#endif
