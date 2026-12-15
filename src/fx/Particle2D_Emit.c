/*
 * Project I.G.I. (2000) - decompiled function 004FE210
 *
 * Name      : Particle2D_Emit
 * Module    : fx
 * Signature : uint32_t Particle2D_Emit(uint32_t arg1, uint32_t arg2, float *arg3, double arg4, double arg5, double arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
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

uint32_t Particle2D_Emit(uint32_t arg1, uint32_t arg2, float *arg3, double arg4, double arg5, double arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
  float fVal1;
  float fVal2;
  long double fVal3;
  long double fVal4;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_48;
  float local_3c;
  float local_30;
  int32_t local_2c;
  uint8_t local_28 [8];
  float local_20;
  float local_14;
  float local_8;
  int32_t local_4;

  local_84 = *arg3;
  local_80 = arg3[1];
  local_7c = arg3[2];
  if (((local_84 != 0.0) || (local_80 != 0.0)) || (local_7c != 0.0)) {
    fVal1 = 1.0 / SQRT(local_7c * local_7c + local_80 * local_80 + local_84 * local_84);
    local_84 = local_84 * fVal1;
    local_80 = local_80 * fVal1;
    local_7c = local_7c * fVal1;
  }
  fVal2 = 0.0;
  fVal1 = 1.0;
  if (0.75 < ABS(local_84)) {
    fVal1 = 0.0;
    fVal2 = 1.0;
  }
  local_78 = fVal2 * local_7c;
  local_74 = -(fVal1 * local_7c);
  local_70 = fVal1 * local_80 - fVal2 * local_84;
  if (((local_78 != 0.0) || (local_74 != 0.0)) ||
     (local_6c = local_78, local_68 = local_74, local_64 = local_70, local_70 != 0.0)) {
    local_64 = 1.0 / SQRT(local_70 * local_70 + local_74 * local_74 + local_78 * local_78);
    local_6c = local_78 * local_64;
    local_68 = local_74 * local_64;
    local_64 = local_70 * local_64;
  }
  local_60 = local_68 * local_7c - local_64 * local_80;
  local_5c = -(local_6c * local_7c - local_64 * local_84);
  local_58 = local_6c * local_80 - local_68 * local_84;
  fVal3 = (long double)Random_Float(&globalData_00a7a4c0);
  local_54 = (float)(fVal3 * (long double)arg4);
  fVal3 = (long double)Random_Float(&globalData_00a7a4c0);
  Matrix_SetEuler
            (local_28,arg4 * 0.5 - local_54,0,
             (float)((long double)3.1415927 - fVal3 * (long double)6.2831855));
  local_2c = local_4 + 2;
  local_48 = local_8 * local_84 + local_14 * local_6c + local_20 * local_60;
  local_3c = local_8 * local_80 + local_14 * local_68 + local_20 * local_5c;
  local_30 = local_8 * local_7c + local_14 * local_64 + local_20 * local_58;
  fVal3 = (long double)Random_Float(&globalData_00a7a4c0);
  local_78 = local_48;
  local_74 = local_3c;
  fVal3 = ((long double)arg6 - (long double)arg5) * fVal3 + (long double)arg5;
  fVal4 = (long double)local_30;
  if (((local_48 != 0.0) || (local_3c != 0.0)) || (local_30 != 0.0)) {
    fVal4 = (long double)1.0 /
            SQRT((long double)local_30 * (long double)local_30 +
                 (long double)local_3c * (long double)local_3c + (long double)local_48 * (long double)local_48);
    local_78 = (float)((long double)local_48 * fVal4);
    local_74 = (float)((long double)local_3c * fVal4);
    fVal4 = fVal4 * (long double)local_30;
  }
  local_78 = (float)((long double)local_78 * fVal3);
  local_74 = (float)((long double)local_74 * fVal3);
  local_70 = (float)(fVal4 * fVal3);
  Particle2D_Add(arg1,arg2,&local_78,arg7,arg8,arg9,arg10,arg11,arg12);
  return;
}
