/*
 * Project I.G.I. (2000) - decompiled function 004647D0
 *
 * Name      : HumanView_WeaponAtTarget
 * Module    : human
 * Signature : uint16_t HumanView_WeaponAtTarget(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint16_t HumanView_WeaponAtTarget(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint16_t uVal3;

  fVal1 = *(float *)(arg1 + 0x1cc);
  fVal2 = *(float *)(arg1 + 0x1d0);
  uVal3 = (uint16_t)(fVal1 < fVal2) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal2)) << 10 |
          (uint16_t)(fVal1 == fVal2) << 0xe;
  if ((fVal1 == fVal2) != 0) {
    fVal1 = *(float *)(arg1 + 0x1d8);
    fVal2 = *(float *)(arg1 + 0x1dc);
    uVal3 = (uint16_t)(fVal1 < fVal2) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal2)) << 10 |
            (uint16_t)(fVal1 == fVal2) << 0xe;
    if ((fVal1 == fVal2) != 0) {
      return ((uint16_t)(((uint64_t)((char)(uVal3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return uVal3;
}
