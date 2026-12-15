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

uint32_t * Asm_AddArgCountFixup();
uint32_t * Asm_AddLabelRef();
int32_t Asm_AddName();
int32_t Asm_AddString();
uint32_t * Asm_DefineLabel();
uint32_t Asm_Error();
uint32_t Asm_FindLabel();
uint32_t Asm_NextToken();
uint32_t Asm_Unescape();

#ifdef __cplusplus
}
#endif

#endif
