/*
 * Project I.G.I. (2000) - decompiled function 0046F9D0
 *
 * Name      : AIStationaryGun_Clamp
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_Clamp(int32_t arg1)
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

uint32_t AIStationaryGun_Clamp(int32_t arg1)
{
  uint32_t uVal1;
  float fVal2;
  int32_t iVal3;

  iVal3 = *(int32_t *)(arg1 + 0x1b8);
  if (*(float *)(iVal3 + 0x24) <= *(float *)(arg1 + 0x1bc)) {
    if (*(float *)(arg1 + 0x1bc) <= *(float *)(iVal3 + 0x20)) goto label_0046fa0c;
    uVal1 = *(uint32_t *)(iVal3 + 0x20);
  }
  else {
    uVal1 = *(uint32_t *)(iVal3 + 0x24);
  }
  *(uint32_t *)(arg1 + 0x1bc) = uVal1;
label_0046fa0c:
  if (*(float *)(iVal3 + 0x28) < 6.2831855) {
    fVal2 = -*(float *)(iVal3 + 0x28);
    if (fVal2 <= *(float *)(arg1 + 0x1c0)) {
      if (*(float *)(arg1 + 0x1c0) <= *(float *)(iVal3 + 0x28)) {
        return;
      }
      fVal2 = *(float *)(iVal3 + 0x28);
    }
    *(float *)(arg1 + 0x1c0) = fVal2;
  }
  return;
}
