/*
 * Project I.G.I. (2000) - decompiled function 00518CA0
 *
 * Name      : Water_TestLines
 * Module    : fx
 * Signature : uint32_t Water_TestLines(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Water_TestLines(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  double * dPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  double * local_80;
  int32_t local_7c;
  uint32_t local_78 [4];
  uint32_t local_68;
  uint32_t local_64;
  double local_60;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_20;
  double local_18;

  local_7c = 0;
  uPtr5 = (uint32_t *)arg2[8];
  dPtr4 = (double *)*arg2;
  if (0 < (int32_t)arg2[2]) {
    local_80 = (double *)(arg2[1] + 0x10);
    do {
      if ((((*(double *)(arg1 + 0x4be8) <= *dPtr4) && (*dPtr4 <= *(double *)(arg1 + 0x4c00))
           ) && (*(double *)(arg1 + 0x4bf0) <= dPtr4[1])) &&
         (dPtr4[1] <= *(double *)(arg1 + 0x4c08))) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0x3f800000;
        fVal1 = *(float *)(arg1 + 0x4b78) * 0.5 + *(float *)(arg1 + 0x4b8c);
        local_28 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
        local_78[2] = *(uint32_t *)dPtr4;
        local_60 = (double)fVal1;
        fVal2 = (float)dPtr4[2] - fVal1;
        local_2c = *(uint32_t *)(globalData_00a44344 + 0xd64);
        local_68 = *(uint32_t *)(dPtr4 + 1);
        local_78[3] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
        local_64 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0xc));
        if (fVal2 < 0.0) {
          fVal2 = -fVal2;
        }
        if ((fVal1 < (float)*local_80 != fVal1 < (float)dPtr4[2]) &&
           ((uPtr5[0x16] == 0 || (fVal2 < (float)*(double *)(uPtr5 + 0x18))))) {
          fVal1 = fVal1 - (float)dPtr4[2];
          local_20 = 1;
          local_78[0] = 0;
          if (fVal1 < 0.0) {
            fVal1 = -fVal1;
          }
          local_18 = (double)fVal1;
          uPtr6 = local_78;
          uPtr7 = uPtr5;
          for (iVal3 = 0x1c; iVal3 != 0; iVal3 = iVal3 + -1) {
            *uPtr7 = *uPtr6;
            uPtr6 = uPtr6 + 1;
            uPtr7 = uPtr7 + 1;
          }
        }
      }
      local_80 = local_80 + 3;
      dPtr4 = dPtr4 + 3;
      uPtr5 = uPtr5 + 0x1c;
      local_7c = local_7c + 1;
    } while (local_7c < (int32_t)arg2[2]);
  }
  return;
}
