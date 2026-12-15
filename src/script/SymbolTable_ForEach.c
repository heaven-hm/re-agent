/*
 * Project I.G.I. (2000) - decompiled function 004C0260
 *
 * Name      : SymbolTable_ForEach
 * Module    : script
 * Signature : uint32_t SymbolTable_ForEach(int32_t *arg1, CodePointer *arg2, uint32_t arg3)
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

uint32_t SymbolTable_ForEach(int32_t *arg1, CodePointer *arg2, uint32_t arg3)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t local_4;

  iVal3 = 0;
  local_4 = 0;
  if (0 < arg1[1]) {
    do {
      uPtr1 = *(uint32_t **)(*arg1 + iVal3);
      for (uPtr2 = (uint32_t *)**(uint32_t **)(*arg1 + iVal3); uPtr2 != (uint32_t *)0x0;
          uPtr2 = (uint32_t *)*uPtr2) {
        (*arg2)(uPtr1[2],uPtr1[3],arg3);
        uPtr1 = uPtr2;
      }
      local_4 = local_4 + 1;
      iVal3 = iVal3 + 0xc;
    } while (local_4 < arg1[1]);
  }
  return;
}
