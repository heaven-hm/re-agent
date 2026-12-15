/*
 * Project I.G.I. (2000) - decompiled function 004355A0
 *
 * Name      : Gear_SetMatrix
 * Module    : gear
 * Signature : uint32_t Gear_SetMatrix(int32_t arg1, float *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

uint32_t Gear_SetMatrix(int32_t arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  float * fPtr5;
  float * fPtr6;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_c;
  float local_8;

  local_54 = 0.0;
  if ((*(char *)(*(int32_t *)(arg1 + 0x138) + 4) != '\0') &&
     (*(char *)(*(int32_t *)(arg1 + 0x130) + 0x82d) != '\0')) {
    local_54 = *(float *)(*(int32_t *)(arg1 + 0x130) + 0x72c) * 0.7853982;
  }
  Matrix_SetEuler(local_50,*(uint32_t *)(arg1 + 0x13c),0,local_54);
  fVal1 = local_50[3] * *(float *)(arg1 + 0x10c) +
          local_38 * *(float *)(arg1 + 0x110) + local_50[0] * *(float *)(arg1 + 0x108);
  local_24 = local_40 * *(float *)(arg1 + 0x10c) +
             local_34 * *(float *)(arg1 + 0x110) + local_50[1] * *(float *)(arg1 + 0x108);
  local_20 = local_3c * *(float *)(arg1 + 0x10c) +
             local_30 * *(float *)(arg1 + 0x110) + local_50[2] * *(float *)(arg1 + 0x108);
  fVal2 = local_50[3] * *(float *)(arg1 + 0x118) +
          local_38 * *(float *)(arg1 + 0x11c) + local_50[0] * *(float *)(arg1 + 0x114);
  local_18 = local_40 * *(float *)(arg1 + 0x118) +
             local_34 * *(float *)(arg1 + 0x11c) + local_50[1] * *(float *)(arg1 + 0x114);
  local_14 = local_3c * *(float *)(arg1 + 0x118) +
             local_30 * *(float *)(arg1 + 0x11c) + local_50[2] * *(float *)(arg1 + 0x114);
  fVal3 = local_50[0] * *(float *)(arg1 + 0x120) +
          local_50[3] * *(float *)(arg1 + 0x124) + local_38 * *(float *)(arg1 + 0x128);
  local_c = local_50[1] * *(float *)(arg1 + 0x120) +
            local_40 * *(float *)(arg1 + 0x124) + local_34 * *(float *)(arg1 + 0x128);
  local_8 = local_50[2] * *(float *)(arg1 + 0x120) +
            local_3c * *(float *)(arg1 + 0x124) + local_30 * *(float *)(arg1 + 0x128);
  local_50[0] = fVal1 * *arg2 + fVal2 * arg2[1] + fVal3 * arg2[2];
  local_50[1] = local_24 * *arg2 + local_18 * arg2[1] + local_c * arg2[2];
  local_50[2] = local_20 * *arg2 + local_14 * arg2[1] + local_8 * arg2[2];
  local_50[3] = fVal2 * arg2[4] + fVal3 * arg2[5] + fVal1 * arg2[3];
  local_40 = local_18 * arg2[4] + local_c * arg2[5] + local_24 * arg2[3];
  local_3c = local_14 * arg2[4] + local_8 * arg2[5] + local_20 * arg2[3];
  local_38 = fVal2 * arg2[7] + fVal3 * arg2[8] + fVal1 * arg2[6];
  local_34 = local_18 * arg2[7] + local_c * arg2[8] + local_24 * arg2[6];
  local_2c = (int32_t)arg2[9] + *(int32_t *)(arg1 + 300) + 2 + local_2c;
  local_30 = local_14 * arg2[7] + local_8 * arg2[8] + local_20 * arg2[6];
  fPtr5 = local_50;
  fPtr6 = (float *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr6 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr6 = fPtr6 + 1;
  }
  return;
}
