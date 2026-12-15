/*
 * Project I.G.I. (2000) - decompiled function 004C0360
 *
 * Name      : SymbolTable_Create
 * Module    : script
 * Signature : int32_t * SymbolTable_Create(int32_t parameter1)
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

int32_t * SymbolTable_Create(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  pointerValue1 = (int32_t *)Mem_Alloc(8,4);
  pointerValue1[1] = parameter1;
  integerValue2 = Mem_Alloc(parameter1 * 0xc,4);
  *pointerValue1 = integerValue2;
  if (parameter1 == 0) {
    return pointerValue1;
  }
  integerValue2 = 0;
  do {
    *(int32_t *)(*pointerValue1 + integerValue2) = (int32_t)((int32_t *)(*pointerValue1 + integerValue2) + 1);
    integerValue3 = *pointerValue1 + integerValue2;
    integerValue2 = integerValue2 + 0xc;
    parameter1 = parameter1 + -1;
    *(int32_t *)(integerValue3 + 8) = integerValue3;
    *(uint32_t *)(*pointerValue1 + -8 + integerValue2) = 0;
  } while (parameter1 != 0);
  return pointerValue1;
}
