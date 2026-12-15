/*
 * Project I.G.I. (2000) - decompiled function 004C03F0
 *
 * Name      : SymbolTable_Clear
 * Module    : script
 * Signature : uint32_t SymbolTable_Clear(int32_t *arg1)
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

uint32_t SymbolTable_Clear(int32_t *arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t local_4;

  iVal3 = 0;
  local_4 = 0;
  if (arg1[1] != 0) {
    do {
      uPtr1 = *(uint32_t **)(iVal3 + *arg1);
      for (uPtr2 = (uint32_t *)**(uint32_t **)(iVal3 + *arg1); uPtr2 != (uint32_t *)0x0;
          uPtr2 = (uint32_t *)*uPtr2) {
        List_Remove(uPtr1);
        if (uPtr1[3] != 0) {
          Mem_Free(uPtr1[3]);
          uPtr1[3] = 0;
        }
        Mem_Free(uPtr1);
        uPtr1 = uPtr2;
      }
      local_4 = local_4 + 1;
      iVal3 = iVal3 + 0xc;
    } while (local_4 < (uint32_t)arg1[1]);
  }
  return;
}
