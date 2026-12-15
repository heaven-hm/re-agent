/*
 * Project I.G.I. (2000) - decompiled function 004F7120
 *
 * Name      : RainObj_RemoveDrop
 * Module    : fx
 * Signature : uint32_t RainObj_RemoveDrop(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_RemoveDrop(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = *(int32_t *)(arg1 + 0x2ca8);
  if (iVal1 != 0) {
    if (iVal1 + -1 != arg2) {
      uVal2 = *(uint32_t *)(arg1 + 0x2b4c + arg2 * 4);
      *(uint32_t *)(arg1 + 0x2b4c + arg2 * 4) =
           *(uint32_t *)(arg1 + 0x2b48 + iVal1 * 4);
      *(uint32_t *)(arg1 + 0x2b48 + *(int32_t *)(arg1 + 0x2ca8) * 4) = uVal2;
    }
    *(int32_t *)(arg1 + 0x2ca8) = *(int32_t *)(arg1 + 0x2ca8) + -1;
  }
  return;
}
