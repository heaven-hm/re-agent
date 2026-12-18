/*
 * Project I.G.I. (2000) - decompiled function 004BAFA0
 *
 * Name      : Asm_FindLabel
 * Module    : asm
 * Signature : AsmLabel * Asm_FindLabel(QvmAsm * qvmAsm, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

AsmLabel * Asm_FindLabel(QvmAsm * qvmAsm, const char * text)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(qvmAsm));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t localVar_4;

  localVar_4 = 0;
  SymbolTable_Lookup((SymbolTable *)(uintptr_t)(*(uint32_t *)(valueA + 0x1c)), (void **)(uintptr_t)(&localVar_4), (const char *)(uintptr_t)(name));
  return (AsmLabel *)igi_guest_ptr((uint32_t)(localVar_4));

}
