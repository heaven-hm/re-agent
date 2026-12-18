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

AsmRef * Asm_AddArgCountFixup(QvmAsm * qvmAsm, int pos);
AsmRef * Asm_AddLabelRef(QvmAsm * qvmAsm, const char * text);
int Asm_AddName(QvmAsm * qvmAsm, const char * text);
int Asm_AddString(QvmAsm * qvmAsm, const char * text);
AsmLabel * Asm_DefineLabel(QvmAsm * qvmAsm, const char * text);
uint32_t Asm_Error();
AsmLabel * Asm_FindLabel(QvmAsm * qvmAsm, const char * text);
int Asm_NextToken(void * dataPtr, void * dataPtr2);
void Asm_Unescape(char * dst, const char * src);
#ifdef __cplusplus
}
#endif

#endif
