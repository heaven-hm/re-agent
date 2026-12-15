/*
 * Project I.G.I. (2000) - decompiled function 00430960
 *
 * Name      : Car_WheelForce
 * Module    : vehicle
 * Signature : uint32_t Car_WheelForce(float *arg1, float *arg2, float *arg3, float *arg4, uint32_t arg5, double arg6, double arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_WheelForce(float *arg1, float *arg2, float *arg3, float *arg4, uint32_t arg5, double arg6, double arg7)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float local_70;
  float local_6c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  fVal1 = *arg1 * 44.600887 * arg4[2];
  local_4c = arg3[2] * arg2[2] + arg3[1] * arg2[1] + *arg2 * *arg3;
  local_48 = arg2[4] * arg3[1] + arg2[3] * *arg3 + arg2[5] * arg3[2];
  local_44 = *arg3 * arg2[6] + arg3[1] * arg2[7] + arg3[2] * arg2[8];
  local_34 = local_4c;
  local_30 = local_48;
  local_2c = local_44;
  Body_GetPointVelocity(&local_58,arg1,&local_34);
  fVal2 = local_58 * *arg4 + local_54 * arg4[1] + local_50 * arg4[2];
  local_58 = *arg4 * fVal2 - local_58;
  local_54 = arg4[1] * fVal2 - local_54;
  local_50 = arg4[2] * fVal2 - local_50;
  fVal2 = SQRT(local_50 * local_50 + local_54 * local_54 + local_58 * local_58);
  if (((local_58 != 0.0) || (local_54 != 0.0)) || (local_50 != 0.0)) {
    fVal3 = 1.0 / fVal2;
    local_58 = local_58 * fVal3;
    local_54 = local_54 * fVal3;
    local_50 = local_50 * fVal3;
  }
  fVal5 = local_50 * arg2[6] + local_58 * *arg2 + local_54 * arg2[3];
  fVal4 = local_58 * arg2[1] + local_50 * arg2[7] + local_54 * arg2[4];
  fVal3 = local_50 * arg2[8] + local_58 * arg2[2] + local_54 * arg2[5];
  Matrix_SetRotZ(&local_28,arg5);
  fVal6 = local_10 * fVal5 + local_c * fVal4 + local_8 * fVal3;
  arg6 = (local_28 * fVal5 + local_24 * fVal4 + local_20 * fVal3) * arg6;
  arg7 = (local_1c * fVal5 + local_18 * fVal4 + local_14 * fVal3) * arg7;
  fVal5 = local_28 * arg6 + local_1c * arg7 + local_10 * fVal6;
  fVal4 = local_24 * arg6 + local_18 * arg7 + local_c * fVal6;
  fVal3 = local_20 * arg6 + local_14 * arg7 + local_8 * fVal6;
  if (fVal2 <= (fVal1 * 4.0) / *arg1) {
    local_70 = fVal5 * fVal2 * *arg1 * 0.1;
    local_6c = fVal2 * fVal4 * *arg1 * 0.1;
    local_44 = fVal2 * fVal3 * *arg1 * 0.1;
  }
  else {
    local_70 = fVal5 * fVal1 * 0.24;
    local_6c = fVal4 * fVal1 * 0.24;
    local_44 = fVal3 * fVal1 * 0.24;
  }
  local_4c = local_70;
  local_40 = *arg3;
  local_48 = local_6c;
  local_3c = arg3[1];
  local_38 = arg3[2];
  Body_AddForce(arg1,&local_4c);
  return;
}
