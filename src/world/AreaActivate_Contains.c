/*
 * Project I.G.I. (2000) - decompiled function 005042B0
 *
 * Name      : AreaActivate_Contains
 * Module    : world
 * Signature : uint32_t AreaActivate_Contains(int32_t arg1, double *arg2)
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

uint32_t AreaActivate_Contains(int32_t arg1, double *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint3 uVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;

  fVal6 = (long double)*arg2 - (long double)*(double *)(arg1 + 0x50);
  fVal7 = (long double)arg2[1] - (long double)*(double *)(arg1 + 0x58);
  fVal8 = (long double)arg2[2] - (long double)*(double *)(arg1 + 0x60);
  fVal1 = (float)(fVal6 * (long double)*(float *)(arg1 + 0x68) +
                 fVal7 * (long double)*(float *)(arg1 + 0x74) +
                 fVal8 * (long double)*(float *)(arg1 + 0x80));
  fVal2 = (float)(fVal6 * (long double)*(float *)(arg1 + 0x6c) +
                 fVal7 * (long double)*(float *)(arg1 + 0x78) +
                 fVal8 * (long double)*(float *)(arg1 + 0x84));
  fVal3 = (float)(fVal6 * (long double)*(float *)(arg1 + 0x70) +
                 fVal7 * (long double)*(float *)(arg1 + 0x7c) +
                 fVal8 * (long double)*(float *)(arg1 + 0x88));
  fVal4 = *(float *)(arg1 + 0x90);
  if (fVal1 >= fVal4 && (fVal1 == fVal4) == 0) {
    return (uint32_t)(uint16_t)((uint16_t)(fVal1 < fVal4) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal4)) << 10 |
                         (uint16_t)(fVal1 == fVal4) << 0xe);
  }
  fVal4 = *(float *)(arg1 + 0x94);
  if (fVal2 >= fVal4 && (fVal2 == fVal4) == 0) {
    return (uint32_t)(uint16_t)((uint16_t)(fVal2 < fVal4) << 8 | (uint16_t)(igi_nan_cmp(fVal2) || igi_nan_cmp(fVal4)) << 10 |
                         (uint16_t)(fVal2 == fVal4) << 0xe);
  }
  fVal4 = *(float *)(arg1 + 0x98);
  if (fVal3 >= fVal4 && (fVal3 == fVal4) == 0) {
    return (uint32_t)(uint16_t)((uint16_t)(fVal3 < fVal4) << 8 | (uint16_t)(igi_nan_cmp(fVal3) || igi_nan_cmp(fVal4)) << 10 |
                         (uint16_t)(fVal3 == fVal4) << 0xe);
  }
  fVal4 = -*(float *)(arg1 + 0x90);
  if (fVal4 >= fVal1 && (fVal4 == fVal1) == 0) {
    return (uint32_t)(uint16_t)((uint16_t)(fVal4 < fVal1) << 8 | (uint16_t)(igi_nan_cmp(fVal4) || igi_nan_cmp(fVal1)) << 10 |
                         (uint16_t)(fVal4 == fVal1) << 0xe);
  }
  fVal1 = -*(float *)(arg1 + 0x94);
  if (fVal1 >= fVal2 && (fVal1 == fVal2) == 0) {
    return (uint32_t)(uint16_t)((uint16_t)(fVal1 < fVal2) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal2)) << 10 |
                         (uint16_t)(fVal1 == fVal2) << 0xe);
  }
  fVal1 = -*(float *)(arg1 + 0x98);
  uVal5 = (uint3)(uint8_t)(fVal1 < fVal3 |
                        (uint8_t)((uint16_t)((uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal3)) << 10) >> 8) |
                       (uint8_t)((uint16_t)((uint16_t)(fVal1 == fVal3) << 0xe) >> 8));
  if (fVal1 < fVal3 || (fVal1 == fVal3) != 0) {
    return ((uint32_t)(((uint64_t)(uVal5) << 8) | ((uint64_t)(1) & 0xFFULL)));
  }
  return (uint32_t)uVal5 << 8;
}
