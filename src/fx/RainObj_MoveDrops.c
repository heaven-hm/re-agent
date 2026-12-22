/*
 * Project I.G.I. (2000) - decompiled function 004F70B0
 *
 * Name      : RainObj_MoveDrops
 * Module    : fx
 * Signature : void RainObj_MoveDrops(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_MoveDrops(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  float * floatPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  intValue4 = 0;
  if (0 < *(int32_t *)(result + 0x2ca8)) {
    uintPtr3 = (uint32_t *)(result + 0x2b4c);
    do {
      floatPtr2 = (float *)*uintPtr3;
      *floatPtr2 = floatPtr2[3] + *floatPtr2;
      floatPtr2[1] = floatPtr2[4] + floatPtr2[1];
      floatValue1 = floatPtr2[2];
      floatPtr2[2] = floatPtr2[5] + floatValue1;
      if (floatPtr2[5] + floatValue1 < *(float *)(result + 0x2c7c) * -0.5) {
        RainObj_RemoveDrop((RainObj *)(uintptr_t)(result), (int)(intValue4));
      }
      intValue4 = intValue4 + 1;
      uintPtr3 = uintPtr3 + 1;
    } while (intValue4 < *(int32_t *)(result + 0x2ca8));
  }
  return;

}
