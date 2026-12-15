/*
 * Project I.G.I. (2000) - decompiled function 0046A970
 *
 * Name      : ComputerMap_InBounds
 * Module    : menu
 * Signature : uint32_t ComputerMap_InBounds(uint32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_InBounds(uint32_t arg1, double *arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double * dPtr5;
  uint32_t uVal6;

  dPtr5 = (double *)ComputerLimit_Get();
  uVal6 = 0;
  if (dPtr5 != (double *)0x0) {
    dVal3 = (double)*(float *)(dPtr5 + 3) * 0.5 * 4096.0;
    dVal1 = *arg2 - *dPtr5;
    dVal4 = arg2[1] - dPtr5[1];
    dVal2 = -dVal3;
    uVal6 = (uint32_t)(uint16_t)((uint16_t)(dVal1 < dVal2) << 8 | (uint16_t)(igi_nan_cmp(dVal1) || igi_nan_cmp(dVal2)) << 10 |
                          (uint16_t)(dVal1 == dVal2) << 0xe);
    if (((dVal1 < dVal2) ||
        (uVal6 = (uint32_t)(uint16_t)((uint16_t)(dVal1 < dVal3) << 8 |
                                (uint16_t)(igi_nan_cmp(dVal1) || igi_nan_cmp(dVal3)) << 10 |
                               (uint16_t)(dVal1 == dVal3) << 0xe),
        dVal1 >= dVal3 && (dVal1 == dVal3) == 0)) ||
       (uVal6 = (uint32_t)(uint16_t)((uint16_t)(dVal4 < dVal2) << 8 |
                               (uint16_t)(igi_nan_cmp(dVal4) || igi_nan_cmp(dVal2)) << 10 |
                              (uint16_t)(dVal4 == dVal2) << 0xe), dVal4 < dVal2)) {
      return uVal6;
    }
    uVal6 = (uint32_t)(uint16_t)((uint16_t)(dVal4 < dVal3) << 8 | (uint16_t)(igi_nan_cmp(dVal4) || igi_nan_cmp(dVal3)) << 10 |
                          (uint16_t)(dVal4 == dVal3) << 0xe);
    if (dVal4 >= dVal3 && (dVal4 == dVal3) == 0) {
      return uVal6;
    }
  }
  return ((uint32_t)(((uint64_t)((int3)(uVal6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
