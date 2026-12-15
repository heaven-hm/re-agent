/*
 * Project I.G.I. (2000) - decompiled function 0043F8A0
 *
 * Name      : Wire_IsSloped
 * Module    : render
 * Signature : int32_t Wire_IsSloped(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Wire_IsSloped(double arg1)
{
  uint16_t extraOutVar;
  uint3 uVal1;
  uint8_t local_30 [4];
  uint8_t local_2c [4];
  uint8_t local_28 [40];

  Wire_GetMatrix(local_28,arg1);
  Mat33_ToEulerAngles(local_28,&arg1,local_2c,local_30);
  if (arg1 < 0.0) {
    arg1 = -arg1;
  }
  uVal1 = (uint3)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(arg1 < 0.034906585) << 8 | (uint16_t)igi_nan_cmp(arg1) << 10 |
                           (uint16_t)(arg1 == 0.034906585) << 0xe) & 0xFFFFULL))) >> 8);
  if (arg1 < 0.034906585 || (arg1 == 0.034906585) != 0) {
    return (uint32_t)uVal1 << 8;
  }
  return ((uint32_t)(((uint64_t)(uVal1) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
