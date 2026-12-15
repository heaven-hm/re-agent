/*
 * Project I.G.I. (2000) - decompiled function 004F70B0
 *
 * Name      : RainObj_MoveDrops
 * Module    : fx
 * Signature : uint32_t RainObj_MoveDrops(int32_t arg1)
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

uint32_t RainObj_MoveDrops(int32_t arg1)
{
  float fVal1;
  float * fPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;

  iVal4 = 0;
  if (0 < *(int32_t *)(arg1 + 0x2ca8)) {
    uPtr3 = (uint32_t *)(arg1 + 0x2b4c);
    do {
      fPtr2 = (float *)*uPtr3;
      *fPtr2 = fPtr2[3] + *fPtr2;
      fPtr2[1] = fPtr2[4] + fPtr2[1];
      fVal1 = fPtr2[2];
      fPtr2[2] = fPtr2[5] + fVal1;
      if (fPtr2[5] + fVal1 < *(float *)(arg1 + 0x2c7c) * -0.5) {
        RainObj_RemoveDrop(arg1,iVal4);
      }
      iVal4 = iVal4 + 1;
      uPtr3 = uPtr3 + 1;
    } while (iVal4 < *(int32_t *)(arg1 + 0x2ca8));
  }
  return;
}
