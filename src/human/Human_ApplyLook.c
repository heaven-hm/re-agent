/*
 * Project I.G.I. (2000) - decompiled function 00489F70
 *
 * Name      : Human_ApplyLook
 * Module    : human
 * Signature : void Human_ApplyLook(float parameter1)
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

void Human_ApplyLook(float parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  uint8_t localValue_14 [20];

  integerValue4 = (int32_t)parameter1;
  if (*(char *)((int32_t)parameter1 + 0x64c) == '\0') {
    return;
  }
  floatValue1 = *(float *)(*(int32_t *)((int32_t)parameter1 + 0x4ec) + 0x120);
  floatValue2 = *(float *)(*(int32_t *)((int32_t)parameter1 + 0x4ec) + 300);
  if (floatValue1 != 0.0) {
    if (-0.95993114 <= floatValue1) {
      localValue_24 = floatValue1;
      if (0.95993114 < floatValue1) {
        localValue_24 = 0.95993114;
      }
    }
    else {
      localValue_24 = -0.95993114;
    }
    localValue_20 = *(float *)((int32_t)parameter1 + 0x78);
    localValue_1c = *(float *)((int32_t)parameter1 + 0x84);
    localValue_18 = *(float *)((int32_t)parameter1 + 0x90);
    Quat_SetAxisAngle(localValue_14,&localValue_20,localValue_24);
    Bone_Rotate(*(int32_t *)((int32_t)parameter1 + 0x70) + 0x84,localValue_14,0,0x32,0x32);
    if (-0.95993114 <= floatValue1) {
      if (floatValue1 <= 0.95993114) goto label_0048a0cc;
      floatValue1 = floatValue1 - 0.95993114;
    }
    else {
      floatValue1 = floatValue1 + 0.95993114;
    }
    if (floatValue1 != 0.0) {
      localValue_20 = *(float *)((int32_t)parameter1 + 0x78);
      localValue_1c = *(float *)((int32_t)parameter1 + 0x84);
      localValue_18 = *(float *)((int32_t)parameter1 + 0x90);
      Quat_SetAxisAngle(localValue_14,&localValue_20,floatValue1);
      Bone_Rotate(*(int32_t *)((int32_t)parameter1 + 0x70) + 0x210,localValue_14,0,0x32,0x32);
    }
  }
label_0048a0cc:
  if (floatValue2 != 0.0) {
    if (-0.95993114 <= floatValue2) {
      parameter1 = floatValue2;
      if (0.95993114 < floatValue2) {
        parameter1 = 0.95993114;
      }
    }
    else {
      parameter1 = -0.95993114;
    }
    localValue_20 = *(float *)(integerValue4 + 0x80);
    localValue_1c = *(float *)(integerValue4 + 0x8c);
    localValue_18 = *(float *)(integerValue4 + 0x98);
    if (((localValue_20 != 0.0) || (localValue_1c != 0.0)) || (localValue_18 != 0.0)) {
      floatValue1 = 1.0 / SQRT(localValue_18 * localValue_18 + localValue_1c * localValue_1c + localValue_20 * localValue_20);
      localValue_20 = localValue_20 * floatValue1;
      localValue_1c = localValue_1c * floatValue1;
      localValue_18 = localValue_18 * floatValue1;
    }
    Quat_SetAxisAngle(localValue_14,&localValue_20,parameter1);
    Bone_Rotate(*(int32_t *)(integerValue4 + 0x70) + 0x84,localValue_14,0,0x32,0x32);
    if (-0.95993114 <= floatValue2) {
      if (floatValue2 <= 0.95993114) {
        return;
      }
      floatValue2 = floatValue2 - 0.95993114;
    }
    else {
      floatValue2 = floatValue2 + 0.95993114;
    }
    if (floatValue2 != 0.0) {
      integerValue3 = *(int32_t *)(integerValue4 + 0x70);
      localValue_20 = *(float *)(integerValue3 + 0x2ac) - *(float *)(integerValue3 + 0x228);
      localValue_1c = *(float *)(integerValue3 + 0x2b0) - *(float *)(integerValue3 + 0x22c);
      localValue_18 = *(float *)(integerValue3 + 0x2b4) - *(float *)(integerValue3 + 0x230);
      if (((localValue_20 != 0.0) || (localValue_1c != 0.0)) || (localValue_18 != 0.0)) {
        floatValue1 = 1.0 / SQRT(localValue_18 * localValue_18 + localValue_1c * localValue_1c + localValue_20 * localValue_20);
        localValue_20 = localValue_20 * floatValue1;
        localValue_1c = localValue_1c * floatValue1;
        localValue_18 = localValue_18 * floatValue1;
      }
      Quat_SetAxisAngle(localValue_14,&localValue_20,floatValue2);
      Bone_Rotate(*(int32_t *)(integerValue4 + 0x70) + 0x210,localValue_14,0,0x32,0x32);
    }
  }
  return;
}
