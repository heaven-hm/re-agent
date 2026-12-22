/*
 * Project I.G.I. (2000) - decompiled function 0046F9D0
 *
 * Name      : AIStationaryGun_Clamp
 * Module    : ai
 * Signature : void AIStationaryGun_Clamp(AIStationaryGun * aiStationaryGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Clamp(AIStationaryGun * aiStationaryGun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  uint32_t uintValue1;
  float floatValue2;
  int32_t intValue3;

  intValue3 = *(int32_t *)(group + 0x1b8);
  if (*(float *)(intValue3 + 0x24) <= *(float *)(group + 0x1bc)) {
    if (*(float *)(group + 0x1bc) <= *(float *)(intValue3 + 0x20)) goto label_0046fa0c;
    uintValue1 = *(uint32_t *)(intValue3 + 0x20);
  }
  else {
    uintValue1 = *(uint32_t *)(intValue3 + 0x24);
  }
  *(uint32_t *)(group + 0x1bc) = uintValue1;
label_0046fa0c:
  if (*(float *)(intValue3 + 0x28) < 6.2831855) {
    floatValue2 = -*(float *)(intValue3 + 0x28);
    if (floatValue2 <= *(float *)(group + 0x1c0)) {
      if (*(float *)(group + 0x1c0) <= *(float *)(intValue3 + 0x28)) {
        return;
      }
      floatValue2 = *(float *)(intValue3 + 0x28);
    }
    *(float *)(group + 0x1c0) = floatValue2;
  }
  return;

}
