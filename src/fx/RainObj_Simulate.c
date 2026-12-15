/*
 * Project I.G.I. (2000) - decompiled function 004F6D70
 *
 * Name      : RainObj_Simulate
 * Module    : fx
 * Signature : uint32_t RainObj_Simulate(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_Simulate(double arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;
  int32_t iVal6;
  int32_t iVal7;
  long double fVal8;
  long double fVal9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal3 = (int32_t)arg1;
  arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2ca4)) * 30.0;
  if (arg1 <= 1.0) {
    arg1 = 1.0;
  }
  fVal1 = (16384.0 -
          SQRT(*(float *)(iVal3 + 0x2c5c) * *(float *)(iVal3 + 0x2c5c) +
               *(float *)(iVal3 + 0x2c58) * *(float *)(iVal3 + 0x2c58) +
               *(float *)(iVal3 + 0x2c54) * *(float *)(iVal3 + 0x2c54))) * 0.00024414062;
  if (fVal1 <= 0.0) {
    fVal1 = 0.0;
  }
  iVal4 = RainObj_IsCameraOutside(iVal3);
  *(uint32_t *)(iVal3 + 0x2cac) = (uint32_t)(iVal4 == 0);
  fVal8 = (long double)VarString_EvalReal(iVal3 + 0x2cb8,iVal3);
  if ((fVal8 == (long double)0.0) || (*(int32_t *)(iVal3 + 0x2cac) == 0)) {
    if (*(float *)(iVal3 + 0x2d08) <= 0.0) {
      return;
    }
    fVal2 = *(float *)(iVal3 + 0x2d08) - 1.0;
  }
  else {
    if (arg1 <= *(float *)(iVal3 + 0x2d08)) goto label_004f6e78;
    fVal2 = *(float *)(iVal3 + 0x2d08) + 1.0;
  }
  *(float *)(iVal3 + 0x2d08) = fVal2;
label_004f6e78:
  local_14 = *(float *)(iVal3 + 0x2c70);
  local_18 = *(float *)(iVal3 + 0x2c6c);
  local_10 = 1.0 / SQRT(local_14 * local_14 + local_18 * local_18 + 1.0);
  local_18 = local_18 * local_10;
  local_14 = local_14 * local_10;
  local_10 = local_10 * -1.0;
  fVal2 = (*(float *)(iVal3 + 0x2d08) / arg1) * *(float *)(iVal3 + 0x2c9c) *
          *(float *)(iVal3 + 0x2c88) + *(float *)(iVal3 + 0x2c84);
  *(float *)(iVal3 + 0x2c84) = fVal2;
  while (1.0 <= fVal2) {
    fVal8 = (long double)Random_Float(&globalData_00a76c90);
    fVal9 = (long double)Random_Float(&globalData_00a76c90);
    local_c = (float)((long double)0.5 - fVal8) * *(float *)(iVal3 + 0x2c7c);
    local_8 = (float)(((long double)0.5 - fVal9) * (long double)*(float *)(iVal3 + 0x2c7c));
    local_4 = *(float *)(iVal3 + 0x2c7c) * 0.5;
    RainObj_SpawnDrop(iVal3,&local_c,&local_18,*(uint32_t *)(iVal3 + 0x2c8c),
                      *(uint32_t *)(iVal3 + 0x2c90),*(uint32_t *)(iVal3 + 0x2c94));
    fVal2 = *(float *)(iVal3 + 0x2c84) - 1.0;
    *(float *)(iVal3 + 0x2c84) = fVal2;
  }
  fPtr5 = (float *)(iVal3 + 0x80);
  iVal4 = 7;
  do {
    iVal7 = 7;
    do {
      iVal6 = 7;
      do {
        if (*fPtr5 < *(float *)(iVal3 + 0x2ca0)) {
          *fPtr5 = *(float *)(iVal3 + 0x2ca0) / (fVal1 + fVal1 + 1.0) + *fPtr5;
        }
        fPtr5 = fPtr5 + 8;
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
      iVal7 = iVal7 + -1;
    } while (iVal7 != 0);
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  return;
}
