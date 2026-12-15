/*
 * Project I.G.I. (2000) - decompiled function 004CB810
 *
 * Name      : Coll_GetHitMaterial
 * Module    : physics
 * Signature : uint8_t Coll_GetHitMaterial(uint32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint8_t Coll_GetHitMaterial(uint32_t arg1, double *arg2)
{
  int64_t lVal1;
  float fVal2;
  double dVal3;
  double dVal4;
  int32_t iVal5;
  uint8_t bVal6;
  uint8_t bVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t * local_18;
  int32_t local_14;
  uint32_t local_10;
  int32_t local_8;

  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
    Coll_SendEventAll(arg1,0xd,0,arg2,0x20000000);
  }
  local_10 = 0;
  local_14 = globalData_00b97df8 + -1;
  if (-1 < local_14) {
    local_18 = (int32_t *)(&globalData_00b97da0 + local_14 * 4);
    do {
      iVal8 = *local_18 * 0x30;
      dVal3 = (*arg2 - *(double *)(&globalData_00ba5098 + iVal8)) *
              (double)*(float *)(&globalData_00ba5090 + iVal8);
      fVal2 = (float)(((long double)arg2[1] - (long double)*(double *)(&globalData_00ba50a0 + iVal8)) *
                     (long double)*(float *)(&globalData_00ba5090 + iVal8));
      lVal1 = (int64_t)ROUND(dVal3);
      local_8 = (int32_t)lVal1;
      iVal5 = local_8;
      local_8 = (int32_t)(int64_t)ROUND(fVal2);
      bVal6 = (uint8_t)lVal1;
      dVal3 = dVal3 - (double)iVal5;
      iVal10 = *(int32_t *)(&globalData_00ba50a8 + iVal8) +
               (local_8 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + iVal8) & 0x1f));
      iVal11 = iVal5 + 1 >> 3;
      dVal4 = (double)(*(uint8_t *)((iVal5 >> 3) + iVal10) >> (bVal6 & 7) & 1);
      bVal7 = (uint8_t)(iVal5 + 1) & 7;
      iVal9 = (local_8 + 1 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + iVal8) & 0x1f)) +
              *(int32_t *)(&globalData_00ba50a8 + iVal8);
      bVal6 = *(uint8_t *)((iVal5 >> 3) + iVal9) >> (bVal6 & 7) & 1;
      dVal4 = ((double)(*(uint8_t *)(iVal11 + iVal10) >> bVal7 & 1) - dVal4) * dVal3 + dVal4;
      if (0.30000001192092896 <=
          ((((double)(*(uint8_t *)(iVal11 + iVal9) >> bVal7 & 1) - (double)bVal6) * dVal3 +
           (double)bVal6) - dVal4) * ((double)fVal2 - (double)local_8) + dVal4) {
        local_10 = (uint32_t)(uint8_t)(&globalData_00ba5080)[iVal8];
        break;
      }
      local_14 = local_14 + -1;
      local_18 = local_18 + -1;
    } while (-1 < local_14);
  }
  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
  }
  return (&globalData_00c28fe0)[local_10 * 900];
}
