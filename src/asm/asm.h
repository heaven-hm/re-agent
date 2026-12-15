/*
 * Project I.G.I. (2000) - asm module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ASM_ASM_H
#define IGI_ASM_ASM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t * Asm_AddArgCountFixup(int32_t arg1,uint32_t arg2);
uint32_t * Asm_AddLabelRef(uint32_t arg1,uint32_t arg2);
int32_t Asm_AddName(int32_t arg1,uint8_t *arg2);
int32_t Asm_AddString(int32_t arg1,uint32_t arg2);
uint32_t * Asm_DefineLabel(int32_t arg1,char *arg2);
void Asm_Error(uint32_t arg1,uint32_t arg2,uint8_t arg3);
uint32_t Asm_FindLabel(int32_t arg1,uint32_t arg2);
uint32_t Asm_NextToken(int32_t arg1,uint32_t arg2);
void Asm_Unescape(uint8_t *arg1,char *arg2);

#ifdef __cplusplus
}
#endif

#endif
