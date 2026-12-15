/*
 * Project I.G.I. (2000) - decompiled function 004F70B0
 *
 * Name      : RainObj_MoveDrops
 * Module    : fx
 * Signature : void RainObj_MoveDrops(int32_t parameter1)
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

void RainObj_MoveDrops(int32_t parameter1)
{
  float floatValue1;
  float *floatPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  integerValue4 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x2ca8)) {
    unsignedPointer3 = (uint32_t *)(parameter1 + 0x2b4c);
    do {
      floatPointer2 = (float *)*unsignedPointer3;
      *floatPointer2 = floatPointer2[3] + *floatPointer2;
      floatPointer2[1] = floatPointer2[4] + floatPointer2[1];
      floatValue1 = floatPointer2[2];
      floatPointer2[2] = floatPointer2[5] + floatValue1;
      if (floatPointer2[5] + floatValue1 < *(float *)(parameter1 + 0x2c7c) * -0.5) {
        RainObj_RemoveDrop(parameter1,integerValue4);
      }
      integerValue4 = integerValue4 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    } while (integerValue4 < *(int32_t *)(parameter1 + 0x2ca8));
  }
  return;
}
