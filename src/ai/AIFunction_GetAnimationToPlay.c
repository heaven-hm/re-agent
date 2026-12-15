/*
 * Project I.G.I. (2000) - decompiled function 0044ECB0
 *
 * Name      : AIFunction_GetAnimationToPlay
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAnimationToPlay(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetAnimationToPlay(int32_t *arg1)
{
  double dVal1;
  double * dPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  long double fVal7;
  int32_t local_20 [2];
  double local_18;
  uint8_t * local_10;

  iVal4 = *(int32_t *)(globalData_005bda58 + 0x3b64);
  if (iVal4 < 1) {
    Warning_Show(string_No_animation_entries_defined_0053dab0);
    local_20[0] = -1;
    local_18 = -1.0;
    local_10 = &globalData_00567c74;
    ptrVal6 = local_20;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *arg1 = *ptrVal6;
      ptrVal6 = ptrVal6 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  dVal1 = 0.0;
  if (0 < iVal4) {
    dPtr2 = (double *)(globalData_005bda58 + 0x3b10);
    iVal5 = iVal4;
    do {
      dVal1 = dVal1 + *dPtr2;
      dPtr2 = dPtr2 + 2;
      iVal5 = iVal5 + -1;
    } while (iVal5 != 0);
    if (0.01 <= dVal1) {
      uVal3 = Game_GetRandom();
      fVal7 = (long double)Random_Float(uVal3);
      fVal7 = fVal7 * (long double)dVal1;
      iVal4 = 0;
      if (0 < *(int32_t *)(globalData_005bda58 + 0x3b64)) {
        dPtr2 = (double *)(globalData_005bda58 + 0x3b10);
        do {
          fVal7 = fVal7 - (long double)*dPtr2;
          if (fVal7 <= (long double)0.0) {
            local_20[0] = *(int32_t *)(iVal4 * 0x10 + 0x3b08 + globalData_005bda58);
            local_10 = &globalData_00567c74;
            local_18 = (double)local_20[0];
            ptrVal6 = local_20;
            for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
              *arg1 = *ptrVal6;
              ptrVal6 = ptrVal6 + 1;
              arg1 = arg1 + 1;
            }
            return;
          }
          iVal4 = iVal4 + 1;
          dPtr2 = dPtr2 + 2;
        } while (iVal4 < *(int32_t *)(globalData_005bda58 + 0x3b64));
      }
      local_20[0] = *(int32_t *)(iVal4 * 0x10 + 0x3af8 + globalData_005bda58);
      local_10 = &globalData_00567c74;
      local_18 = (double)local_20[0];
      ptrVal6 = local_20;
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *arg1 = *ptrVal6;
        ptrVal6 = ptrVal6 + 1;
        arg1 = arg1 + 1;
      }
      return;
    }
  }
  uVal3 = Game_GetRandom(iVal4);
  iVal4 = Random_Int(uVal3);
  local_10 = &globalData_00567c74;
  local_20[0] = *(int32_t *)(iVal4 * 0x10 + 0x3b08 + globalData_005bda58);
  local_18 = (double)local_20[0];
  ptrVal6 = local_20;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
