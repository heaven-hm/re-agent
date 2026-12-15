/*
 * Project I.G.I. (2000) - decompiled function 004BAFD0
 *
 * Name      : Asm_AddLabelRef
 * Module    : asm
 * Signature : uint32_t * Asm_AddLabelRef(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t * Asm_AddLabelRef(uint32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  iVal1 = Asm_FindLabel(arg1,arg2);
  if (iVal1 == 0) {
    iVal1 = Asm_DefineLabel(arg1,arg2);
  }
  uPtr2 = (uint32_t *)Mem_Alloc(0x10,4);
  uPtr2[1] = 0;
  *uPtr2 = 0;
  List_AddTail(iVal1 + 8,uPtr2);
  return uPtr2;
}
