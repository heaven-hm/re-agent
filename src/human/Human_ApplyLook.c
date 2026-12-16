/*
 * Project I.G.I. (2000) - decompiled function 00489F70
 *
 * Name      : Human_ApplyLook
 * Module    : human
 * Signature : uint32_t Human_ApplyLook(double human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_ApplyLook(double human)
{
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  uint8_t localVar_14 [20];

  intValue4 = (int32_t)human;
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)human + 0x64c)) == '\0') {
    return 0;
  }
  floatValue1 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)human + 0x4ec)) + 0x120));
  floatValue2 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)human + 0x4ec)) + 300));
  if (floatValue1 != 0.0) {
    if (-0.95993114 <= floatValue1) {
      localVar_24 = floatValue1;
      if (0.95993114 < floatValue1) {
        localVar_24 = 0.95993114;
      }
    }
    else {
      localVar_24 = -0.95993114;
    }
    localVar_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x78));
    localVar_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x84));
    localVar_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x90));
    Quat_SetAxisAngle((Quat *)(uintptr_t)(localVar_14), (const Vec3f *)(uintptr_t)(&localVar_20), (float)(localVar_24));
    Bone_Rotate((Bone *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x70)) + 0x84), (const Quat *)(uintptr_t)(localVar_14), (int)(0), (int)(0x32), (int)(0x32));
    if (-0.95993114 <= floatValue1) {
      if (floatValue1 <= 0.95993114) goto label_0048a0cc;
      floatValue1 = floatValue1 - 0.95993114;
    }
    else {
      floatValue1 = floatValue1 + 0.95993114;
    }
    if (floatValue1 != 0.0) {
      localVar_20 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x78));
      localVar_1c = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x84));
      localVar_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x90));
      Quat_SetAxisAngle((Quat *)(uintptr_t)(localVar_14), (const Vec3f *)(uintptr_t)(&localVar_20), (float)(floatValue1));
      Bone_Rotate((Bone *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x70)) + 0x210), (const Quat *)(uintptr_t)(localVar_14), (int)(0), (int)(0x32), (int)(0x32));
    }
  }
label_0048a0cc:
  if (floatValue2 != 0.0) {
    if (-0.95993114 <= floatValue2) {
      human = floatValue2;
      if (0.95993114 < floatValue2) {
        human = 0.95993114;
      }
    }
    else {
      human = -0.95993114;
    }
    localVar_20 = *(float *)(intValue4 + 0x80);
    localVar_1c = *(float *)(intValue4 + 0x8c);
    localVar_18 = *(float *)(intValue4 + 0x98);
    if (((localVar_20 != 0.0) || (localVar_1c != 0.0)) || (localVar_18 != 0.0)) {
      floatValue1 = 1.0 / SQRT(localVar_18 * localVar_18 + localVar_1c * localVar_1c + localVar_20 * localVar_20);
      localVar_20 = localVar_20 * floatValue1;
      localVar_1c = localVar_1c * floatValue1;
      localVar_18 = localVar_18 * floatValue1;
    }
    Quat_SetAxisAngle((Quat *)(uintptr_t)(localVar_14), (const Vec3f *)(uintptr_t)(&localVar_20), (float)(human));
    Bone_Rotate((Bone *)(uintptr_t)(*(int32_t *)(intValue4 + 0x70) + 0x84), (const Quat *)(uintptr_t)(localVar_14), (int)(0), (int)(0x32), (int)(0x32));
    if (-0.95993114 <= floatValue2) {
      if (floatValue2 <= 0.95993114) {
        return 0;
      }
      floatValue2 = floatValue2 - 0.95993114;
    }
    else {
      floatValue2 = floatValue2 + 0.95993114;
    }
    if (floatValue2 != 0.0) {
      intValue3 = *(int32_t *)(intValue4 + 0x70);
      localVar_20 = *(float *)(intValue3 + 0x2ac) - *(float *)(intValue3 + 0x228);
      localVar_1c = *(float *)(intValue3 + 0x2b0) - *(float *)(intValue3 + 0x22c);
      localVar_18 = *(float *)(intValue3 + 0x2b4) - *(float *)(intValue3 + 0x230);
      if (((localVar_20 != 0.0) || (localVar_1c != 0.0)) || (localVar_18 != 0.0)) {
        floatValue1 = 1.0 / SQRT(localVar_18 * localVar_18 + localVar_1c * localVar_1c + localVar_20 * localVar_20);
        localVar_20 = localVar_20 * floatValue1;
        localVar_1c = localVar_1c * floatValue1;
        localVar_18 = localVar_18 * floatValue1;
      }
      Quat_SetAxisAngle((Quat *)(uintptr_t)(localVar_14), (const Vec3f *)(uintptr_t)(&localVar_20), (float)(floatValue2));
      Bone_Rotate((Bone *)(uintptr_t)(*(int32_t *)(intValue4 + 0x70) + 0x210), (const Quat *)(uintptr_t)(localVar_14), (int)(0), (int)(0x32), (int)(0x32));
    }
  }
  return 0;
}
