/*
 * Project I.G.I. (2000) - decompiled function 004748B0
 *
 * Name      : StationaryGun_Clamp
 * Module    : world
 * Signature : uint32_t StationaryGun_Clamp(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Clamp(int32_t arg1)
{
  float fVal1;
  float fVal2;

  fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) * 0.017453292;
  if (fVal1 <= *(float *)(arg1 + 0x1f8)) {
    fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e0)) * 0.017453292;
    if (fVal1 < *(float *)(arg1 + 0x1f8)) {
      *(float *)(arg1 + 0x1f8) = fVal1;
    }
  }
  else {
    *(float *)(arg1 + 0x1f8) = fVal1;
  }
  fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) * 0.017453292;
  if (fVal1 < 6.2831855) {
    fVal2 = -*(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) * 0.017453292;
    if (*(float *)(arg1 + 0x1fc) < fVal2) {
      *(float *)(arg1 + 0x1fc) = fVal2;
      return;
    }
    if (fVal1 < *(float *)(arg1 + 0x1fc)) {
      *(float *)(arg1 + 0x1fc) = fVal1;
    }
  }
  return;
}
