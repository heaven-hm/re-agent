/*
 * Project I.G.I. (2000) - decompiled function 0046F390
 *
 * Name      : AIStationaryGun_Run
 * Module    : ai
 * Signature : void AIStationaryGun_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Run(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  double *doublePointer5;
  int32_t integerValue6;
  char characterValue7;
  float *floatPointer8;
  int32_t *pointerValue9;
  float *floatPointer10;
  int32_t *pointerValue11;
  double *doublePointer12;
  long double floatValue13;
  int32_t aiStack_90 [5];
  uint32_t *stackUnsignedPointer_7c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  int32_t stackIntegerValue_60;
  float stackFloatValue_5c;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;

  stackUnsignedPointer_7c = (uint32_t *)0x0;
  aiStack_90[4] = parameter1 + 0x1c4;
  stackFloatValue_64 = 0.0;
  stackFloatValue_68 = 0.0;
  characterValue7 = '\0';
  aiStack_90[3] = 0x46f3bb;
  Table_GetAt();
  integerValue6 = *(int32_t *)(parameter1 + 0x130);
  stackIntegerValue_60 = 0;
  stackUnsignedPointer_7c = (uint32_t *)0x46f3d1;
  unsignedValue3 = AIDetection_GetEvent2();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)] !=
      (CodePointer *)0x0) {
    stackUnsignedPointer_7c = (uint32_t *)&stackIntegerValue_60;
    aiStack_90[3] = 0x46f3f7;
    aiStack_90[4] = integerValue6;
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)])();
  }
  if (stackIntegerValue_60 == 0) {
    return;
  }
  floatPointer8 = (float *)(*(int32_t *)(parameter1 + 0x130) + 0x70);
  floatPointer10 = afStack_28;
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer10 = *floatPointer8;
    floatPointer8 = floatPointer8 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  pointerValue11 = (int32_t *)**(int32_t **)(stackIntegerValue_60 + 0x18);
  pointerValue9 = *(int32_t **)(stackIntegerValue_60 + 0x18);
  if (pointerValue11 != (int32_t *)0x0) {
label_0046f427:
    pointerValue4 = pointerValue11;
    if ((*(char *)((int32_t)pointerValue9 + 0x29) == '\0') || (*(int32_t *)pointerValue9[2] == 0)) goto label_0046f436;
    stackUnsignedPointer_7c = *(uint32_t **)pointerValue9[2];
    aiStack_90[4] = 0x46f44e;
    doublePointer5 = (double *)DynCubeObj_GetPosition();
    stackDoubleValue_58 = *doublePointer5 - *(double *)(parameter1 + 0x20);
    aiStack_90[4] = *(uint32_t *)pointerValue9[2];
    aiStack_90[3] = 0x46f462;
    integerValue6 = DynCubeObj_GetPosition();
    stackDoubleValue_50 = *(double *)(integerValue6 + 8) - *(double *)(parameter1 + 0x28);
    aiStack_90[3] = *(uint32_t *)pointerValue9[2];
    aiStack_90[2] = 0x46f477;
    integerValue6 = DynCubeObj_GetPosition();
    stackDoubleValue_48 = *(double *)(integerValue6 + 0x10) - *(double *)(parameter1 + 0x30);
    stackDoubleValue_40 = (double)afStack_28[0] * stackDoubleValue_58 +
                (double)afStack_28[3] * stackDoubleValue_50 + (double)stackFloatValue_10 * stackDoubleValue_48;
    stackDoubleValue_38 = (double)afStack_28[1] * stackDoubleValue_58 +
                (double)stackFloatValue_18 * stackDoubleValue_50 + (double)stackFloatValue_c * stackDoubleValue_48;
    stackDoubleValue_30 = (double)afStack_28[2] * stackDoubleValue_58 +
                (double)stackFloatValue_14 * stackDoubleValue_50 + (double)stackFloatValue_8 * stackDoubleValue_48;
    doublePointer5 = &stackDoubleValue_40;
    doublePointer12 = &stackDoubleValue_58;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer5;
      doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
      doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    }
    doublePointer5 = &stackDoubleValue_40;
    pointerValue11 = aiStack_90;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *pointerValue11 = *(uint32_t *)doublePointer5;
      doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
      pointerValue11 = pointerValue11 + 1;
    }
    floatValue13 = (long double)WeaponType_GetConfig();
    stackFloatValue_68 = (float)floatValue13;
    floatValue13 = (long double)Vec3d_LengthSq(&stackDoubleValue_58);
    stackFloatValue_5c = (float)floatValue13;
    doublePointer5 = &stackDoubleValue_58;
    doublePointer12 = &stackDoubleValue_40;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer5;
      doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
      doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    }
    stackDoubleValue_30 = 0.0;
    Vec3_Normalize(&stackDoubleValue_40);
    Vec3_Normalize(&stackDoubleValue_58);
    floatValue13 = (long double)Math_ACosF((float)((long double)stackDoubleValue_40 * (long double)stackDoubleValue_58 +
                                        (long double)stackDoubleValue_38 * (long double)stackDoubleValue_50 +
                                        (long double)stackDoubleValue_30 * (long double)stackDoubleValue_48));
    stackFloatValue_64 = (float)floatValue13;
    if (stackDoubleValue_48 < 0.0) {
      stackFloatValue_64 = -stackFloatValue_64;
    }
    characterValue7 = '\x01';
  }
label_0046f59d:
  if (*(char *)(parameter1 + 0x1d8) == '\0') {
    if (characterValue7 != '\0') goto label_0046f5bb;
  }
  else if (characterValue7 == '\0') {
    *(uint32_t *)(parameter1 + 0x1d4) = 0x5a;
  }
  else {
label_0046f5bb:
    *(uint32_t *)(parameter1 + 0x1d4) = 0;
  }
  *(char *)(parameter1 + 0x1d8) = characterValue7;
  if (*(int32_t *)(parameter1 + 0x1d4) == 0) {
    *(float *)(parameter1 + 0x1dc) = stackFloatValue_64;
    *(float *)(parameter1 + 0x1e0) = stackFloatValue_68;
  }
  else {
    stackFloatValue_64 = *(float *)(parameter1 + 0x1dc);
    stackFloatValue_68 = *(float *)(parameter1 + 0x1e0);
    *(int32_t *)(parameter1 + 0x1d4) = *(int32_t *)(parameter1 + 0x1d4) + -1;
  }
  integerValue6 = *(int32_t *)(parameter1 + 0x1b8);
  if (6.2831855 < *(float *)(integerValue6 + 0x28)) {
    floatValue1 = stackFloatValue_68 - *(float *)(parameter1 + 0x1c0);
    if (floatValue1 < 0.0) {
      floatValue1 = -floatValue1;
    }
    if (3.1415927 < floatValue1) {
      stackFloatValue_68 = stackFloatValue_68 + 6.2831855;
    }
  }
  if (stackFloatValue_64 <= *(float *)(parameter1 + 0x1bc)) {
    if ((stackFloatValue_64 < *(float *)(parameter1 + 0x1bc)) &&
       (floatValue1 = *(float *)(parameter1 + 0x1bc) - *(float *)(integerValue6 + 0x30),
       *(float *)(parameter1 + 0x1bc) = floatValue1, floatValue1 < stackFloatValue_64)) {
      *(float *)(parameter1 + 0x1bc) = stackFloatValue_64;
    }
  }
  else {
    floatValue1 = *(float *)(integerValue6 + 0x30) + *(float *)(parameter1 + 0x1bc);
    *(float *)(parameter1 + 0x1bc) = floatValue1;
    if (stackFloatValue_64 < floatValue1) {
      *(float *)(parameter1 + 0x1bc) = stackFloatValue_64;
    }
  }
  if (stackFloatValue_68 <= *(float *)(parameter1 + 0x1c0)) {
    if ((stackFloatValue_68 < *(float *)(parameter1 + 0x1c0)) &&
       (floatValue1 = *(float *)(parameter1 + 0x1c0) - *(float *)(integerValue6 + 0x34),
       *(float *)(parameter1 + 0x1c0) = floatValue1, floatValue1 < stackFloatValue_68)) {
      *(float *)(parameter1 + 0x1c0) = stackFloatValue_68;
    }
  }
  else {
    floatValue1 = *(float *)(integerValue6 + 0x34) + *(float *)(parameter1 + 0x1c0);
    *(float *)(parameter1 + 0x1c0) = floatValue1;
    if (stackFloatValue_68 < floatValue1) {
      *(float *)(parameter1 + 0x1c0) = stackFloatValue_68;
    }
  }
  stackUnsignedPointer_7c = (uint32_t *)parameter1;
  aiStack_90[4] = 0x46f72e;
  AIStationaryGun_Clamp();
  floatValue1 = *(float *)(parameter1 + 0x1bc) - stackFloatValue_64;
  if (floatValue1 < 0.0) {
    floatValue1 = -floatValue1;
  }
  floatValue2 = *(float *)(parameter1 + 0x1c0) - stackFloatValue_68;
  if (floatValue2 < 0.0) {
    floatValue2 = -floatValue2;
  }
  if (characterValue7 == '\0') {
    stackUnsignedPointer_7c = (uint32_t *)0x0;
    aiStack_90[4] = parameter1;
    aiStack_90[3] = 0x46f7df;
    AIStationaryGun_Fire();
  }
  else {
    if (((0.08726647 <= floatValue1) || (0.08726647 <= floatValue2)) ||
       (floatValue1 = *(float *)(*(int32_t *)(parameter1 + 0x1b8) + 0x5c), stackFloatValue_5c <= floatValue1 * floatValue1)) {
      integerValue6 = 0;
    }
    else {
      integerValue6 = 1;
    }
    aiStack_90[4] = parameter1;
    aiStack_90[3] = 0x46f7b7;
    stackUnsignedPointer_7c = (uint32_t *)integerValue6;
    AIStationaryGun_Fire();
    if (integerValue6 != 0) {
      *(float *)(parameter1 + 0x1e4) =
           *(float *)(*(int32_t *)(parameter1 + 0x1b8) + 0x58) + *(float *)(parameter1 + 0x1e4);
    }
  }
  integerValue6 = *(int32_t *)(parameter1 + 0x1b8);
  if (*(float *)(integerValue6 + 0x24) <= stackFloatValue_64) {
    if (*(float *)(integerValue6 + 0x20) < stackFloatValue_64) {
      stackFloatValue_64 = *(float *)(integerValue6 + 0x20);
    }
  }
  else {
    stackFloatValue_64 = *(float *)(integerValue6 + 0x24);
  }
  floatValue1 = -*(float *)(integerValue6 + 0x28);
  if (stackFloatValue_68 < floatValue1) {
label_0046f839:
    stackFloatValue_68 = floatValue1;
  }
  else if (*(float *)(integerValue6 + 0x28) < stackFloatValue_68) {
    floatValue1 = *(float *)(integerValue6 + 0x28);
    goto label_0046f839;
  }
  stackFloatValue_64 = *(float *)(parameter1 + 0x1bc) - stackFloatValue_64;
  if (stackFloatValue_64 < 0.0) {
    stackFloatValue_64 = -stackFloatValue_64;
  }
  stackFloatValue_68 = *(float *)(parameter1 + 0x1c0) - stackFloatValue_68;
  if (stackFloatValue_68 < 0.0) {
    stackFloatValue_68 = -stackFloatValue_68;
  }
  if ((0.034906585 < stackFloatValue_64) || (0.034906585 < stackFloatValue_68)) {
    aiStack_90[4] = *(int32_t *)(parameter1 + 0x1d0);
    if (aiStack_90[4] == 0) {
      stackUnsignedPointer_7c = (uint32_t *)(integerValue6 + 0x38);
      aiStack_90[4] = parameter1;
      aiStack_90[3] = 0x46f8c2;
      aiStack_90[4] = Sound_Play();
      *(int32_t *)(parameter1 + 0x1d0) = aiStack_90[4];
      if (aiStack_90[4] == 0) goto label_0046f8e2;
    }
    stackUnsignedPointer_7c = (uint32_t *)(parameter1 + 0x20);
    aiStack_90[3] = 0x46f8df;
    Sound_SetPos();
  }
  else {
    stackUnsignedPointer_7c = *(uint32_t **)(parameter1 + 0x1d0);
    if (stackUnsignedPointer_7c != (uint32_t *)0x0) {
      aiStack_90[4] = 0x46f89d;
      Sound_Stop();
      *(uint32_t *)(parameter1 + 0x1d0) = 0;
    }
  }
label_0046f8e2:
  stackUnsignedPointer_7c = *(uint32_t **)(parameter1 + 8);
  if ((*stackUnsignedPointer_7c != 0) && (stackUnsignedPointer_7c != (uint32_t *)0x0)) {
    do {
      pointerValue11 = (int32_t *)*stackUnsignedPointer_7c;
      if (pointerValue11 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue11 != 0) & (uint32_t)pointerValue11;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUnsignedPointer_7c[7] * 4) != (CodePointer *)0x0) {
        aiStack_90[4] = 0x46f928;
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUnsignedPointer_7c[7] * 4))();
      }
      stackUnsignedPointer_7c = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (stackUnsignedPointer_7c != (uint32_t *)0x0);
  }
  return;
label_0046f436:
  pointerValue11 = (int32_t *)*pointerValue4;
  pointerValue9 = pointerValue4;
  if (pointerValue11 == (int32_t *)0x0) goto label_0046f59d;
  goto label_0046f427;
}
