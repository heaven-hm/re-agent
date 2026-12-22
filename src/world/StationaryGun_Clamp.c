/*
 * Project I.G.I. (2000) - decompiled function 004748B0
 *
 * Name      : StationaryGun_Clamp
 * Module    : world
 * Signature : void StationaryGun_Clamp(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Clamp(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  float floatValue1;
  float floatValue2;

  floatValue1 = *(float *)(uintptr_t)(int64_t)((object + 0x1e4)) * 0.017453292;
  if (floatValue1 <= *(float *)(object + 0x1f8)) {
    floatValue1 = *(float *)(uintptr_t)(int64_t)((object + 0x1e0)) * 0.017453292;
    if (floatValue1 < *(float *)(object + 0x1f8)) {
      *(float *)(object + 0x1f8) = floatValue1;
    }
  }
  else {
    *(float *)(object + 0x1f8) = floatValue1;
  }
  floatValue1 = *(float *)(uintptr_t)(int64_t)((object + 0x1e8)) * 0.017453292;
  if (floatValue1 < 6.2831855) {
    floatValue2 = -*(float *)(uintptr_t)(int64_t)((object + 0x1e8)) * 0.017453292;
    if (*(float *)(object + 0x1fc) < floatValue2) {
      *(float *)(object + 0x1fc) = floatValue2;
      return;
    }
    if (floatValue1 < *(float *)(object + 0x1fc)) {
      *(float *)(object + 0x1fc) = floatValue1;
    }
  }
  return;

}
