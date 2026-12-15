/*
 * Project I.G.I. (2000) - decompiled function 004C0260
 *
 * Name      : SymbolTable_ForEach
 * Module    : script
 * Signature : void SymbolTable_ForEach(int32_t *parameter1,CodePointer *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void SymbolTable_ForEach(int32_t *parameter1,CodePointer *parameter2,uint32_t parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t localValue_4;

  integerValue3 = 0;
  localValue_4 = 0;
  if (0 < parameter1[1]) {
    do {
      unsignedPointer1 = *(uint32_t **)(*parameter1 + integerValue3);
      for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(*parameter1 + integerValue3); unsignedPointer2 != (uint32_t *)0x0;
          unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
        (*parameter2)(unsignedPointer1[2],unsignedPointer1[3],parameter3);
        unsignedPointer1 = unsignedPointer2;
      }
      localValue_4 = localValue_4 + 1;
      integerValue3 = integerValue3 + 0xc;
    } while (localValue_4 < parameter1[1]);
  }
  return;
}
