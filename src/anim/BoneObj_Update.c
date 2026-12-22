/*
 * Project I.G.I. (2000) - decompiled function 004D38C0
 *
 * Name      : BoneObj_Update
 * Module    : anim
 * Signature : void BoneObj_Update(const Matrix * matrix2, BoneObj * boneObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Update(const Matrix * matrix2, BoneObj * boneObj)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneObj));
  int32_t intValue1;
  float floatValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  float * floatPtr5;
  int32_t localVar_48 [3];
  float localVar_3c [4];
  uint32_t localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  uint32_t localVar_4;

  floatPtr5 = localVar_28;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr5 = *matrix;
    matrix = matrix + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  floatValue2 = localVar_8 + localVar_18 + localVar_28[0];
  if (floatValue2 <= 0.0) {
    localVar_48[0] = 1;
    localVar_48[1] = 2;
    localVar_48[2] = 0;
    uintValue4 = (uint32_t)(localVar_28[0] < localVar_18);
    if (localVar_28[uintValue4 * 4] < localVar_8) {
      uintValue4 = 2;
    }
    intValue3 = localVar_48[uintValue4];
    intValue1 = localVar_48[intValue3];
    floatValue2 = SQRT(((localVar_28[uintValue4 * 4] - localVar_28[intValue3 * 4]) - localVar_28[intValue1 * 4]) + 1.0);
    localVar_3c[uintValue4] = floatValue2 * 0.5;
    if (floatValue2 != 0.0) {
      floatValue2 = 0.5 / floatValue2;
    }
    localVar_3c[intValue3] = (localVar_28[intValue3 * 3 + uintValue4] + localVar_28[uintValue4 * 3 + intValue3]) * floatValue2;
    localVar_3c[intValue1] = (localVar_28[uintValue4 + intValue1 * 3] + localVar_28[uintValue4 * 3 + intValue1]) * floatValue2;
    localVar_3c[3] = -((localVar_28[intValue3 * 3 + intValue1] - localVar_28[intValue1 * 3 + intValue3]) * floatValue2);
  }
  else {
    floatValue2 = SQRT(floatValue2 + 1.0);
    localVar_3c[3] = floatValue2 * 0.5;
    floatValue2 = 0.5 / floatValue2;
    localVar_3c[0] = -((localVar_14 - localVar_c) * floatValue2);
    localVar_3c[1] = -((localVar_10 - localVar_28[2]) * floatValue2);
    localVar_3c[2] = -((localVar_28[1] - localVar_28[3]) * floatValue2);
  }
  localVar_2c = localVar_4;
  BoneObj_SetRoot(localVar_28,localVar_3c);
  intValue3 = *(int32_t *)(object + 8);
  localVar_48[0] = 0;
  localVar_48[1] = 0;
  localVar_48[2] = 0;
  BoneObj_UpdateBone((const Matrix *)(uintptr_t)(localVar_28), (const Quat *)(uintptr_t)(localVar_3c), (const Vec3f *)(uintptr_t)(localVar_48), (Bone *)(uintptr_t)(intValue3), (BlendNode *)(uintptr_t)(0));
  *(uint32_t *)(intValue3 + 0x60) = 0;
  *(uint32_t *)(intValue3 + 100) = 0;
  *(uint32_t *)(intValue3 + 0x68) = 0;
  *(uint32_t *)(intValue3 + 0x6c) = 0x3f800000;
  *(uint32_t *)(intValue3 + 0x70) = 0;
  BoneObj_SetRoot(0,0);
  return;

}
