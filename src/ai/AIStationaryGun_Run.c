/*
 * Project I.G.I. (2000) - decompiled function 0046F390
 *
 * Name      : AIStationaryGun_Run
 * Module    : ai
 * Signature : void AIStationaryGun_Run(AIStationaryGun * aiStationaryGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Run(AIStationaryGun * aiStationaryGun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  float floatValue1;
  float floatValue2;
  uint32_t event2;
  int32_t * ptrVal4;
  double * position;
  int32_t position2;
  char charValue7;
  float * floatPtr8;
  int32_t * ptrVal9;
  float * floatPtr10;
  int32_t * ptrVal11;
  double * doublePtr12;
  long double floatValue13;
  int32_t aiStack_90 [5];
  uint32_t * stackUintPtr_7c;
  float stackFloat_68;
  float stackFloat_64;
  int32_t stackInt_60;
  float stackFloat_5c;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;

  stackUintPtr_7c = (uint32_t *)0x0;
  aiStack_90[4] = group + 0x1c4;
  stackFloat_64 = 0.0;
  stackFloat_68 = 0.0;
  charValue7 = '\0';
  aiStack_90[3] = 0x46f3bb;
  WeaponSlots_Get((Task **)(uintptr_t)((Task **)0), (int)((int)0));
  position2 = *(int32_t *)(group + 0x130);
  stackInt_60 = 0;
  stackUintPtr_7c = (uint32_t *)0x46f3d1;
  event2 = AIDetection_GetEvent2();
  if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(position2 + 0x1c)] !=
      (CodePointer *)0x0) {
    stackUintPtr_7c = (uint32_t *)&stackInt_60;
    aiStack_90[3] = 0x46f3f7;
    aiStack_90[4] = position2;
    (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(position2 + 0x1c)])();
  }
  if (stackInt_60 == 0) {
    return;
  }
  floatPtr8 = (float *)(*(int32_t *)(group + 0x130) + 0x70);
  floatPtr10 = afStack_28;
  for (position2 = 10; position2 != 0; position2 = position2 + -1) {
    *floatPtr10 = *floatPtr8;
    floatPtr8 = floatPtr8 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  ptrVal11 = (int32_t *)**(int32_t **)(stackInt_60 + 0x18);
  ptrVal9 = *(int32_t **)(stackInt_60 + 0x18);
  if (ptrVal11 != (int32_t *)0x0) {
label_0046f427:
    ptrVal4 = ptrVal11;
    if ((*(char *)igi_ptr((uintptr_t)((intptr_t)ptrVal9 + 0x29)) == '\0') || (*(int32_t *)ptrVal9[2] == 0)) goto label_0046f436;
    stackUintPtr_7c = *(uint32_t **)ptrVal9[2];
    aiStack_90[4] = 0x46f44e;
    position = (double *)DynCubeObj_GetPosition();
    stackDouble_58 = *position - *(double *)(group + 0x20);
    aiStack_90[4] = *(uint32_t *)ptrVal9[2];
    aiStack_90[3] = 0x46f462;
    position2 = DynCubeObj_GetPosition();
    stackDouble_50 = *(double *)(position2 + 8) - *(double *)(group + 0x28);
    aiStack_90[3] = *(uint32_t *)ptrVal9[2];
    aiStack_90[2] = 0x46f477;
    position2 = DynCubeObj_GetPosition();
    stackDouble_48 = *(double *)(position2 + 0x10) - *(double *)(group + 0x30);
    stackDouble_40 = (double)afStack_28[0] * stackDouble_58 +
                (double)afStack_28[3] * stackDouble_50 + (double)stackFloat_10 * stackDouble_48;
    stackDouble_38 = (double)afStack_28[1] * stackDouble_58 +
                (double)stackFloat_18 * stackDouble_50 + (double)stackFloat_c * stackDouble_48;
    stackDouble_30 = (double)afStack_28[2] * stackDouble_58 +
                (double)stackFloat_14 * stackDouble_50 + (double)stackFloat_8 * stackDouble_48;
    position = &stackDouble_40;
    doublePtr12 = &stackDouble_58;
    for (position2 = 6; position2 != 0; position2 = position2 + -1) {
      *(uint32_t *)doublePtr12 = *(uint32_t *)position;
      position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
      doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    }
    position = &stackDouble_40;
    ptrVal11 = aiStack_90;
    for (position2 = 6; position2 != 0; position2 = position2 + -1) {
      *ptrVal11 = *(uint32_t *)position;
      position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
      ptrVal11 = ptrVal11 + 1;
    }
    floatValue13 = (long double)Vec3d_YawAngle();
    stackFloat_68 = (float)floatValue13;
    floatValue13 = (long double)Vec3d_LengthSq(&stackDouble_58);
    stackFloat_5c = (float)floatValue13;
    position = &stackDouble_58;
    doublePtr12 = &stackDouble_40;
    for (position2 = 6; position2 != 0; position2 = position2 + -1) {
      *(uint32_t *)doublePtr12 = *(uint32_t *)position;
      position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
      doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    }
    stackDouble_30 = 0.0;
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_40));
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_58));
    floatValue13 = (long double)Math_ACosF((float)((long double)stackDouble_40 * (long double)stackDouble_58 +
                                        (long double)stackDouble_38 * (long double)stackDouble_50 +
                                        (long double)stackDouble_30 * (long double)stackDouble_48));
    stackFloat_64 = (float)floatValue13;
    if (stackDouble_48 < 0.0) {
      stackFloat_64 = -stackFloat_64;
    }
    charValue7 = '\x01';
  }
label_0046f59d:
  if (*(char *)(group + 0x1d8) == '\0') {
    if (charValue7 != '\0') goto label_0046f5bb;
  }
  else if (charValue7 == '\0') {
    *(uint32_t *)(group + 0x1d4) = 0x5a;
  }
  else {
label_0046f5bb:
    *(uint32_t *)(group + 0x1d4) = 0;
  }
  *(char *)(group + 0x1d8) = charValue7;
  if (*(int32_t *)(group + 0x1d4) == 0) {
    *(float *)(group + 0x1dc) = stackFloat_64;
    *(float *)(uintptr_t)(int64_t)((group + 0x1e0)) = stackFloat_68;
  }
  else {
    stackFloat_64 = *(float *)(group + 0x1dc);
    stackFloat_68 = *(float *)(uintptr_t)(int64_t)((group + 0x1e0));
    *(int32_t *)(group + 0x1d4) = *(int32_t *)(group + 0x1d4) + -1;
  }
  position2 = *(int32_t *)(group + 0x1b8);
  if (6.2831855 < *(float *)(position2 + 0x28)) {
    floatValue1 = stackFloat_68 - *(float *)(group + 0x1c0);
    if (floatValue1 < 0.0) {
      floatValue1 = -floatValue1;
    }
    if (3.1415927 < floatValue1) {
      stackFloat_68 = stackFloat_68 + 6.2831855;
    }
  }
  if (stackFloat_64 <= *(float *)(group + 0x1bc)) {
    if ((stackFloat_64 < *(float *)(group + 0x1bc)) &&
       (floatValue1 = *(float *)(group + 0x1bc) - *(float *)(position2 + 0x30),
       *(float *)(group + 0x1bc) = floatValue1, floatValue1 < stackFloat_64)) {
      *(float *)(group + 0x1bc) = stackFloat_64;
    }
  }
  else {
    floatValue1 = *(float *)(position2 + 0x30) + *(float *)(group + 0x1bc);
    *(float *)(group + 0x1bc) = floatValue1;
    if (stackFloat_64 < floatValue1) {
      *(float *)(group + 0x1bc) = stackFloat_64;
    }
  }
  if (stackFloat_68 <= *(float *)(group + 0x1c0)) {
    if ((stackFloat_68 < *(float *)(group + 0x1c0)) &&
       (floatValue1 = *(float *)(group + 0x1c0) - *(float *)(position2 + 0x34),
       *(float *)(group + 0x1c0) = floatValue1, floatValue1 < stackFloat_68)) {
      *(float *)(group + 0x1c0) = stackFloat_68;
    }
  }
  else {
    floatValue1 = *(float *)(position2 + 0x34) + *(float *)(group + 0x1c0);
    *(float *)(group + 0x1c0) = floatValue1;
    if (stackFloat_68 < floatValue1) {
      *(float *)(group + 0x1c0) = stackFloat_68;
    }
  }
  stackUintPtr_7c = (uint32_t *)group;
  aiStack_90[4] = 0x46f72e;
  AIStationaryGun_Clamp((AIStationaryGun *)(uintptr_t)((AIStationaryGun *)0));
  floatValue1 = *(float *)(group + 0x1bc) - stackFloat_64;
  if (floatValue1 < 0.0) {
    floatValue1 = -floatValue1;
  }
  floatValue2 = *(float *)(group + 0x1c0) - stackFloat_68;
  if (floatValue2 < 0.0) {
    floatValue2 = -floatValue2;
  }
  if (charValue7 == '\0') {
    stackUintPtr_7c = (uint32_t *)0x0;
    aiStack_90[4] = group;
    aiStack_90[3] = 0x46f7df;
    AIStationaryGun_Fire((AIStationaryGun *)(uintptr_t)((AIStationaryGun *)0), (char)((char)0));
  }
  else {
    if (((0.08726647 <= floatValue1) || (0.08726647 <= floatValue2)) ||
       (floatValue1 = *(float *)(*(int32_t *)(group + 0x1b8) + 0x5c), stackFloat_5c <= floatValue1 * floatValue1)) {
      position2 = 0;
    }
    else {
      position2 = 1;
    }
    aiStack_90[4] = group;
    aiStack_90[3] = 0x46f7b7;
    stackUintPtr_7c = (uint32_t *)position2;
    AIStationaryGun_Fire((AIStationaryGun *)(uintptr_t)((AIStationaryGun *)0), (char)((char)0));
    if (position2 != 0) {
      *(float *)(uintptr_t)(int64_t)((group + 0x1e4)) =
           *(float *)(*(int32_t *)(group + 0x1b8) + 0x58) + *(float *)(uintptr_t)(int64_t)((group + 0x1e4));
    }
  }
  position2 = *(int32_t *)(group + 0x1b8);
  if (*(float *)(position2 + 0x24) <= stackFloat_64) {
    if (*(float *)(position2 + 0x20) < stackFloat_64) {
      stackFloat_64 = *(float *)(position2 + 0x20);
    }
  }
  else {
    stackFloat_64 = *(float *)(position2 + 0x24);
  }
  floatValue1 = -*(float *)(position2 + 0x28);
  if (stackFloat_68 < floatValue1) {
label_0046f839:
    stackFloat_68 = floatValue1;
  }
  else if (*(float *)(position2 + 0x28) < stackFloat_68) {
    floatValue1 = *(float *)(position2 + 0x28);
    goto label_0046f839;
  }
  stackFloat_64 = *(float *)(group + 0x1bc) - stackFloat_64;
  if (stackFloat_64 < 0.0) {
    stackFloat_64 = -stackFloat_64;
  }
  stackFloat_68 = *(float *)(group + 0x1c0) - stackFloat_68;
  if (stackFloat_68 < 0.0) {
    stackFloat_68 = -stackFloat_68;
  }
  if ((0.034906585 < stackFloat_64) || (0.034906585 < stackFloat_68)) {
    aiStack_90[4] = *(int32_t *)(group + 0x1d0);
    if (aiStack_90[4] == 0) {
      stackUintPtr_7c = (uint32_t *)(position2 + 0x38);
      aiStack_90[4] = group;
      aiStack_90[3] = 0x46f8c2;
      aiStack_90[4] = Sound_Play();
      *(int32_t *)(group + 0x1d0) = aiStack_90[4];
      if (aiStack_90[4] == 0) goto label_0046f8e2;
    }
    stackUintPtr_7c = (uint32_t *)(group + 0x20);
    aiStack_90[3] = 0x46f8df;
    Sound_SetPos((Task *)(uintptr_t)((Task *)0), (Vec3d *)(uintptr_t)((Vec3d *)0));
  }
  else {
    stackUintPtr_7c = *(uint32_t **)(group + 0x1d0);
    if (stackUintPtr_7c != (uint32_t *)0x0) {
      aiStack_90[4] = 0x46f89d;
      Sound_Stop();
      *(uint32_t *)(group + 0x1d0) = 0;
    }
  }
label_0046f8e2:
  stackUintPtr_7c = *(uint32_t **)(group + 8);
  if ((*stackUintPtr_7c != 0) && (stackUintPtr_7c != (uint32_t *)0x0)) {
    do {
      ptrVal11 = (int32_t *)*stackUintPtr_7c;
      if (ptrVal11 == (int32_t *)0x0) {
        event2 = 0;
      }
      else {
        event2 = -(uint32_t)(*ptrVal11 != 0) & (uint32_t)ptrVal11;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUintPtr_7c[7] * 4) != (CodePointer *)0x0) {
        aiStack_90[4] = 0x46f928;
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUintPtr_7c[7] * 4))();
      }
      stackUintPtr_7c = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (stackUintPtr_7c != (uint32_t *)0x0);
  }
  return;
label_0046f436:
  ptrVal11 = (int32_t *)*ptrVal4;
  ptrVal9 = ptrVal4;
  if (ptrVal11 == (int32_t *)0x0) goto label_0046f59d;
  goto label_0046f427;

}
