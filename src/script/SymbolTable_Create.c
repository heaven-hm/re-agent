/*
 * Project I.G.I. (2000) - decompiled function 004C0360
 *
 * Name      : SymbolTable_Create
 * Module    : script
 * Signature : int32_t * SymbolTable_Create(int32_t arg1)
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

int32_t * SymbolTable_Create(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;

  ptrVal1 = (int32_t *)Mem_Alloc(8,4);
  ptrVal1[1] = arg1;
  iVal2 = Mem_Alloc(arg1 * 0xc,4);
  *ptrVal1 = iVal2;
  if (arg1 == 0) {
    return ptrVal1;
  }
  iVal2 = 0;
  do {
    *(int32_t *)(*ptrVal1 + iVal2) = (int32_t)((int32_t *)(*ptrVal1 + iVal2) + 1);
    iVal3 = *ptrVal1 + iVal2;
    iVal2 = iVal2 + 0xc;
    arg1 = arg1 + -1;
    *(int32_t *)(iVal3 + 8) = iVal3;
    *(uint32_t *)(*ptrVal1 + -8 + iVal2) = 0;
  } while (arg1 != 0);
  return ptrVal1;
}
