/*
 * Project I.G.I. (2000) - decompiled function 004BAFD0
 *
 * Name      : Asm_AddLabelRef
 * Module    : asm
 * Signature : uint32_t * Asm_AddLabelRef(uint32_t parameter1,uint32_t parameter2)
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

uint32_t * Asm_AddLabelRef(uint32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  integerValue1 = Asm_FindLabel(parameter1,parameter2);
  if (integerValue1 == 0) {
    integerValue1 = Sys_DuplicateLabelS(parameter1,parameter2);
  }
  unsignedPointer2 = (uint32_t *)Mem_Alloc(0x10,4);
  unsignedPointer2[1] = 0;
  *unsignedPointer2 = 0;
  List_AddTail(integerValue1 + 8,unsignedPointer2);
  return unsignedPointer2;
}
