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

AsmRef * Asm_AddArgCountFixup(QvmAsm * a, int pos);
AsmRef * Asm_AddLabelRef(QvmAsm * a, const char * arg2);
int Asm_AddName(QvmAsm * a, const char * arg2);
int Asm_AddString(QvmAsm * a, const char * arg2);
AsmLabel * Asm_DefineLabel(QvmAsm * a, const char * arg2);
uint32_t Asm_Error();
AsmLabel * Asm_FindLabel(QvmAsm * a, const char * arg2);
int Asm_NextToken(void * arg1, void * arg2);
void Asm_Unescape(char * dst, const char * src);
#ifdef __cplusplus
}
#endif

#endif
