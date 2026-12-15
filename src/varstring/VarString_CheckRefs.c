/*
 * Project I.G.I. (2000) - decompiled function 004F1740
 *
 * Name      : VarString_CheckRefs
 * Module    : varstring
 * Signature : uint32_t VarString_CheckRefs(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

uint32_t VarString_CheckRefs(int32_t arg1)
{
  bool bVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  bVal1 = true;
  iVal2 = *(int32_t *)(arg1 + 0x4c);
  if (0 < iVal2) {
    uPtr4 = (uint32_t *)(arg1 + 0xc);
    uPtr3 = uPtr4;
    do {
      if (*(int32_t *)*uPtr3 == 0) {
        bVal1 = false;
      }
      uPtr3 = uPtr3 + 1;
      iVal2 = iVal2 + -1;
    } while (iVal2 != 0);
    if (!bVal1) {
      iVal2 = 0;
      do {
        TaskRef_Remove(*uPtr4);
        iVal2 = iVal2 + 1;
        uPtr4 = uPtr4 + 1;
      } while (iVal2 < *(int32_t *)(arg1 + 0x4c));
      *(uint32_t *)(arg1 + 0x4c) = 0;
      Mem_Free(*(uint32_t *)(arg1 + 4));
      *(uint32_t *)(arg1 + 4) = 0;
      if (*(int32_t *)(arg1 + 8) != 0) {
        Expr_Free(*(int32_t *)(arg1 + 8));
        *(uint32_t *)(arg1 + 8) = 0;
      }
    }
  }
  return;
}
