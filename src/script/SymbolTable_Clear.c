/*
 * Project I.G.I. (2000) - decompiled function 004C03F0
 *
 * Name      : SymbolTable_Clear
 * Module    : script
 * Signature : void SymbolTable_Clear(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void SymbolTable_Clear(int32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t localValue_4;

  integerValue3 = 0;
  localValue_4 = 0;
  if (parameter1[1] != 0) {
    do {
      unsignedPointer1 = *(uint32_t **)(integerValue3 + *parameter1);
      for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(integerValue3 + *parameter1); unsignedPointer2 != (uint32_t *)0x0;
          unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
        List_Remove(unsignedPointer1);
        if (unsignedPointer1[3] != 0) {
          Mem_Free(unsignedPointer1[3]);
          unsignedPointer1[3] = 0;
        }
        Mem_Free(unsignedPointer1);
        unsignedPointer1 = unsignedPointer2;
      }
      localValue_4 = localValue_4 + 1;
      integerValue3 = integerValue3 + 0xc;
    } while (localValue_4 < (uint32_t)parameter1[1]);
  }
  return;
}
