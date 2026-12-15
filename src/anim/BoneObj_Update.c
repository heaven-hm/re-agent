/*
 * Project I.G.I. (2000) - decompiled function 004D38C0
 *
 * Name      : BoneObj_Update
 * Module    : anim
 * Signature : uint32_t BoneObj_Update(float *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_Update(float *arg1, int32_t arg2)
{
  int32_t iVal1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  float * fPtr5;
  int32_t local_48 [3];
  float local_3c [4];
  uint32_t local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  uint32_t local_4;

  fPtr5 = local_28;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr5 = *arg1;
    arg1 = arg1 + 1;
    fPtr5 = fPtr5 + 1;
  }
  fVal2 = local_8 + local_18 + local_28[0];
  if (fVal2 <= 0.0) {
    local_48[0] = 1;
    local_48[1] = 2;
    local_48[2] = 0;
    uVal4 = (uint32_t)(local_28[0] < local_18);
    if (local_28[uVal4 * 4] < local_8) {
      uVal4 = 2;
    }
    iVal3 = local_48[uVal4];
    iVal1 = local_48[iVal3];
    fVal2 = SQRT(((local_28[uVal4 * 4] - local_28[iVal3 * 4]) - local_28[iVal1 * 4]) + 1.0);
    local_3c[uVal4] = fVal2 * 0.5;
    if (fVal2 != 0.0) {
      fVal2 = 0.5 / fVal2;
    }
    local_3c[iVal3] = (local_28[iVal3 * 3 + uVal4] + local_28[uVal4 * 3 + iVal3]) * fVal2;
    local_3c[iVal1] = (local_28[uVal4 + iVal1 * 3] + local_28[uVal4 * 3 + iVal1]) * fVal2;
    local_3c[3] = -((local_28[iVal3 * 3 + iVal1] - local_28[iVal1 * 3 + iVal3]) * fVal2);
  }
  else {
    fVal2 = SQRT(fVal2 + 1.0);
    local_3c[3] = fVal2 * 0.5;
    fVal2 = 0.5 / fVal2;
    local_3c[0] = -((local_14 - local_c) * fVal2);
    local_3c[1] = -((local_10 - local_28[2]) * fVal2);
    local_3c[2] = -((local_28[1] - local_28[3]) * fVal2);
  }
  local_2c = local_4;
  BoneObj_SetRoot(local_28,local_3c);
  iVal3 = *(int32_t *)(arg2 + 8);
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  BoneObj_UpdateBone(local_28,local_3c,local_48,iVal3,0);
  *(uint32_t *)(iVal3 + 0x60) = 0;
  *(uint32_t *)(iVal3 + 100) = 0;
  *(uint32_t *)(iVal3 + 0x68) = 0;
  *(uint32_t *)(iVal3 + 0x6c) = 0x3f800000;
  *(uint32_t *)(iVal3 + 0x70) = 0;
  BoneObj_SetRoot(0,0);
  return;
}
