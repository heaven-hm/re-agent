/*
 * Project I.G.I. (2000) - decompiled function 004512A0
 *
 * Name      : AITarget_Remove
 * Module    : ai
 * Signature : uint32_t AITarget_Remove(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AITarget_Remove(int32_t arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;

  iVal1 = *(int32_t *)(arg1 + 0x128);
  if (iVal1 == 1) {
    *(uint32_t *)(arg1 + 0x128) = 0;
    AITarget_Free(arg1);
    return;
  }
  iVal2 = 0;
  if (0 < iVal1) {
    ptrVal3 = (int32_t *)(arg1 + 0x10);
    while (*ptrVal3 != *(int32_t *)(arg2 + 0x14)) {
      iVal2 = iVal2 + 1;
      ptrVal3 = ptrVal3 + 1;
      if (iVal1 <= iVal2) {
        return;
      }
    }
    *(int32_t *)(arg1 + 0x128) = iVal1 + -1;
    *(uint32_t *)(arg1 + 0x10 + iVal2 * 4) = *(uint32_t *)(arg1 + 0x10 + (iVal1 + -1) * 4)
    ;
    *(uint32_t *)(arg1 + 0x90 + iVal2 * 4) =
         *(uint32_t *)(arg1 + 0x90 + *(int32_t *)(arg1 + 0x128) * 4);
    if (arg3 != '\0') {
      *(int32_t *)(arg1 + 300) = *(int32_t *)(arg1 + 300) + 1;
    }
  }
  return;
}
