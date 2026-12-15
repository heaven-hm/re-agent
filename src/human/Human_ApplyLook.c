/*
 * Project I.G.I. (2000) - decompiled function 00489F70
 *
 * Name      : Human_ApplyLook
 * Module    : human
 * Signature : uint32_t Human_ApplyLook(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_ApplyLook(double arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint8_t local_14 [20];

  iVal4 = (int32_t)arg1;
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x64c)) == '\0') {
    return;
  }
  fVal1 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x4ec) + 0x120));
  fVal2 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x4ec) + 300));
  if (fVal1 != 0.0) {
    if (-0.95993114 <= fVal1) {
      local_24 = fVal1;
      if (0.95993114 < fVal1) {
        local_24 = 0.95993114;
      }
    }
    else {
      local_24 = -0.95993114;
    }
    local_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
    local_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
    local_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
    Quat_SetAxisAngle(local_14,&local_20,local_24);
    Bone_Rotate(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70)) + 0x84,local_14,0,0x32,0x32);
    if (-0.95993114 <= fVal1) {
      if (fVal1 <= 0.95993114) goto label_0048a0cc;
      fVal1 = fVal1 - 0.95993114;
    }
    else {
      fVal1 = fVal1 + 0.95993114;
    }
    if (fVal1 != 0.0) {
      local_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
      local_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
      local_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
      Quat_SetAxisAngle(local_14,&local_20,fVal1);
      Bone_Rotate(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70)) + 0x210,local_14,0,0x32,0x32);
    }
  }
label_0048a0cc:
  if (fVal2 != 0.0) {
    if (-0.95993114 <= fVal2) {
      arg1 = fVal2;
      if (0.95993114 < fVal2) {
        arg1 = 0.95993114;
      }
    }
    else {
      arg1 = -0.95993114;
    }
    local_20 = *(float *)(iVal4 + 0x80);
    local_1c = *(float *)(iVal4 + 0x8c);
    local_18 = *(float *)(iVal4 + 0x98);
    if (((local_20 != 0.0) || (local_1c != 0.0)) || (local_18 != 0.0)) {
      fVal1 = 1.0 / SQRT(local_18 * local_18 + local_1c * local_1c + local_20 * local_20);
      local_20 = local_20 * fVal1;
      local_1c = local_1c * fVal1;
      local_18 = local_18 * fVal1;
    }
    Quat_SetAxisAngle(local_14,&local_20,arg1);
    Bone_Rotate(*(int32_t *)(iVal4 + 0x70) + 0x84,local_14,0,0x32,0x32);
    if (-0.95993114 <= fVal2) {
      if (fVal2 <= 0.95993114) {
        return;
      }
      fVal2 = fVal2 - 0.95993114;
    }
    else {
      fVal2 = fVal2 + 0.95993114;
    }
    if (fVal2 != 0.0) {
      iVal3 = *(int32_t *)(iVal4 + 0x70);
      local_20 = *(float *)(iVal3 + 0x2ac) - *(float *)(iVal3 + 0x228);
      local_1c = *(float *)(iVal3 + 0x2b0) - *(float *)(iVal3 + 0x22c);
      local_18 = *(float *)(iVal3 + 0x2b4) - *(float *)(iVal3 + 0x230);
      if (((local_20 != 0.0) || (local_1c != 0.0)) || (local_18 != 0.0)) {
        fVal1 = 1.0 / SQRT(local_18 * local_18 + local_1c * local_1c + local_20 * local_20);
        local_20 = local_20 * fVal1;
        local_1c = local_1c * fVal1;
        local_18 = local_18 * fVal1;
      }
      Quat_SetAxisAngle(local_14,&local_20,fVal2);
      Bone_Rotate(*(int32_t *)(iVal4 + 0x70) + 0x210,local_14,0,0x32,0x32);
    }
  }
  return;
}
