/*
 * Project I.G.I. (2000) - decompiled function 0046F9D0
 *
 * Name      : AIStationaryGun_Clamp
 * Module    : ai
 * Signature : void AIStationaryGun_Clamp(int32_t parameter1)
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

void AIStationaryGun_Clamp(int32_t parameter1)
{
  uint32_t unsignedValue1;
  float floatValue2;
  int32_t integerValue3;

  integerValue3 = *(int32_t *)(parameter1 + 0x1b8);
  if (*(float *)(integerValue3 + 0x24) <= *(float *)(parameter1 + 0x1bc)) {
    if (*(float *)(parameter1 + 0x1bc) <= *(float *)(integerValue3 + 0x20)) goto label_0046fa0c;
    unsignedValue1 = *(uint32_t *)(integerValue3 + 0x20);
  }
  else {
    unsignedValue1 = *(uint32_t *)(integerValue3 + 0x24);
  }
  *(uint32_t *)(parameter1 + 0x1bc) = unsignedValue1;
label_0046fa0c:
  if (*(float *)(integerValue3 + 0x28) < 6.2831855) {
    floatValue2 = -*(float *)(integerValue3 + 0x28);
    if (floatValue2 <= *(float *)(parameter1 + 0x1c0)) {
      if (*(float *)(parameter1 + 0x1c0) <= *(float *)(integerValue3 + 0x28)) {
        return;
      }
      floatValue2 = *(float *)(integerValue3 + 0x28);
    }
    *(float *)(parameter1 + 0x1c0) = floatValue2;
  }
  return;
}
