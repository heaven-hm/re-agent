/*
 * Project I.G.I. (2000) - decompiled function 0051A160
 *
 * Name      : SplinePath_RemoveNode
 * Module    : anim
 * Signature : uint32_t SplinePath_RemoveNode(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePath_RemoveNode(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t * ptrVal4;

  iVal2 = 0;
  iVal1 = *(int32_t *)(arg1 + 0x1f8);
  if (0 < iVal1) {
    ptrVal4 = (int32_t *)(arg1 + 0x68);
    while (*ptrVal4 != arg2) {
      iVal2 = iVal2 + 1;
      ptrVal4 = ptrVal4 + 1;
      if (iVal1 <= iVal2) {
        return;
      }
    }
    if (iVal2 < iVal1 + -1) {
      uPtr3 = (uint32_t *)(arg1 + 0x68 + iVal2 * 4);
      do {
        iVal2 = iVal2 + 1;
        *uPtr3 = uPtr3[1];
        uPtr3 = uPtr3 + 1;
      } while (iVal2 < *(int32_t *)(arg1 + 0x1f8) + -1);
    }
    *(uint32_t *)(arg1 + 100 + *(int32_t *)(arg1 + 0x1f8) * 4) = 0;
    *(int32_t *)(arg1 + 0x1f8) = *(int32_t *)(arg1 + 0x1f8) + -1;
    SplinePath_UpdateLengths(arg1);
  }
  return;
}
