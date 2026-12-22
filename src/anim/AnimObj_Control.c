/*
 * Project I.G.I. (2000) - decompiled function 0052A230
 *
 * Name      : AnimObj_Control
 * Module    : anim
 * Signature : void AnimObj_Control(AnimObj * animObj, AnimControlMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_Control(AnimObj * animObj, AnimControlMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(animObj));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  char charValue5;
  uint32_t type;
  float * floatPtr7;
  int32_t byId;
  uint16_t extraOutVar;
  int32_t intValue9;
  uint32_t * uintPtr10;
  float * floatPtr11;
  float * floatPtr12;
  uint64_t * uintPtr13;
  uint32_t * uintPtr14;
  float * floatPtr15;
  double * doublePtr16;
  long double radius;
  int32_t stackInt_8c;
  float stackFloat_80;
  float stackFloat_7c;
  float stackFloat_78;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  int32_t stackInt_5c;
  uint64_t stackUint_58;
  double stackDouble_50;
  double stackDouble_48;
  float afStack_40 [4];
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  int32_t stackInt_1c;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*message == 0) {
    floatValue1 = *(float *)(object + 0x9c);
    floatValue2 = *(float *)(object + 0xa0);
    uintPtr10 = (uint32_t *)(object + 0x108);
    uintPtr14 = (uint32_t *)(object + 0x70);
    for (byId = 10; byId != 0; byId = byId + -1) {
      *uintPtr14 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      uintPtr14 = uintPtr14 + 1;
    }
    uintPtr10 = (uint32_t *)(object + 0x108);
    uintPtr14 = (uint32_t *)(object + 0x130);
    for (byId = 10; byId != 0; byId = byId + -1) {
      *uintPtr14 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      uintPtr14 = uintPtr14 + 1;
    }
    if (floatValue1 <= floatValue2) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue1 = *(float *)(object + 0xa0);
      }
      else {
        floatValue1 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
    DynCube_Move
              (*(uint32_t *)(object + 0x68),object,object + 0xf0,
               (float)(radius * (long double)floatValue1));
  }
  byId = message[1];
  floatPtr7 = (float *)(object + 0x70);
  floatValue1 = *(float *)(byId + 0xc);
  floatValue2 = *(float *)(byId + 0x10);
  floatValue3 = *(float *)(byId + 0x14);
  *(float *)(byId + 0xc) = *(float *)(byId + 0x18) + *(float *)(byId + 0xc);
  byId = message[1];
  *(float *)(byId + 0x10) = *(float *)(byId + 0x1c) + *(float *)(byId + 0x10);
  byId = message[1];
  *(float *)(byId + 0x14) = *(float *)(byId + 0x20) + *(float *)(byId + 0x14);
  floatPtr12 = (float *)message[1];
  floatValue1 = *(float *)(object + 0x78) * floatPtr12[0xb] * 0.0009765625 +
          *(float *)(object + 0x74) * floatPtr12[10] * 0.0009765625 +
          *floatPtr7 * floatPtr12[9] * 0.0009765625 + floatValue1 * 0.0009765625;
  floatValue2 = *(float *)(object + 0x84) * floatPtr12[0xb] * 0.0009765625 +
          *(float *)(object + 0x80) * floatPtr12[10] * 0.0009765625 +
          *(float *)(object + 0x7c) * floatPtr12[9] * 0.0009765625 + floatValue2 * 0.0009765625;
  stackUint_58 = (double)((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue3 = *(float *)(object + 0x90) * floatPtr12[0xb] * 0.0009765625 +
          *(float *)(object + 0x8c) * floatPtr12[10] * 0.0009765625 +
          *(float *)(object + 0x88) * floatPtr12[9] * 0.0009765625 + floatValue3 * 0.0009765625;
  stackDouble_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_50), 4)) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
  *floatPtr12 = floatValue1 + *floatPtr12;
  *(float *)(message[1] + 4) = floatValue2 + *(float *)(message[1] + 4);
  *(float *)(message[1] + 8) = floatValue3 + *(float *)(message[1] + 8);
  byId = message[1];
  *(float *)(byId + 0x24) = *(float *)(byId + 0x30) + *(float *)(byId + 0x24);
  byId = message[1];
  *(float *)(byId + 0x28) = *(float *)(byId + 0x34) + *(float *)(byId + 0x28);
  byId = message[1];
  *(float *)(byId + 0x2c) = *(float *)(byId + 0x38) + *(float *)(byId + 0x2c);
  byId = message[1];
  *(float *)(byId + 0x3c) = *(float *)(byId + 0x48) + *(float *)(byId + 0x3c);
  byId = message[1];
  *(float *)(byId + 0x40) = *(float *)(byId + 0x4c) + *(float *)(byId + 0x40);
  byId = message[1];
  *(float *)(byId + 0x44) = *(float *)(byId + 0x50) + *(float *)(byId + 0x44);
  byId = message[1];
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&stackFloat_80), (float)(*(float *)(byId + 0x3c) * 0.0009765625 * 3.1415927 * 0.00024414062), (float)(*(float *)(byId + 0x40) * 0.0009765625 * 3.1415927 * 0.00024414062), (float)(*(float *)(byId + 0x44) * 0.0009765625 * 3.1415927 * 0.00024414062));
  stackInt_8c = (int32_t)(int64_t)ROUND(*(float *)(message[1] + 0x54));
  if (stackInt_8c < 1) {
    stackInt_8c = -1;
  }
  byId = Task_FindById((int)(stackInt_8c));
  if (byId == 0) {
    afStack_40[0] =
         stackFloat_74 * *(float *)(object + 0x74) +
         stackFloat_80 * *floatPtr7 + stackFloat_68 * *(float *)(object + 0x78);
    afStack_40[1] =
         stackFloat_70 * *(float *)(object + 0x74) +
         stackFloat_7c * *floatPtr7 + stackFloat_64 * *(float *)(object + 0x78);
    afStack_40[2] =
         stackFloat_6c * *(float *)(object + 0x74) +
         stackFloat_78 * *floatPtr7 + stackFloat_60 * *(float *)(object + 0x78);
    afStack_40[3] =
         stackFloat_80 * *(float *)(object + 0x7c) +
         stackFloat_68 * *(float *)(object + 0x84) + stackFloat_74 * *(float *)(object + 0x80);
    stackFloat_30 = stackFloat_7c * *(float *)(object + 0x7c) +
                stackFloat_64 * *(float *)(object + 0x84) + stackFloat_70 * *(float *)(object + 0x80);
    stackFloat_2c = stackFloat_78 * *(float *)(object + 0x7c) +
                stackFloat_60 * *(float *)(object + 0x84) + stackFloat_6c * *(float *)(object + 0x80);
    stackFloat_28 = stackFloat_74 * *(float *)(object + 0x8c) +
                stackFloat_80 * *(float *)(object + 0x88) + stackFloat_68 * *(float *)(object + 0x90);
    stackFloat_24 = stackFloat_70 * *(float *)(object + 0x8c) +
                stackFloat_7c * *(float *)(object + 0x88) + stackFloat_64 * *(float *)(object + 0x90);
    stackInt_1c = *(int32_t *)(object + 0x94) + 1 + stackInt_5c;
    stackFloat_20 = stackFloat_6c * *(float *)(object + 0x8c) +
                stackFloat_78 * *(float *)(object + 0x88) + stackFloat_60 * *(float *)(object + 0x90);
    doubleValue4 = *(double *)(object + 0x20);
    floatPtr12 = afStack_40;
    for (byId = 10; byId != 0; byId = byId + -1) {
      *floatPtr7 = *floatPtr12;
      floatPtr12 = floatPtr12 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
    stackDouble_18 = (double)((float)stackUint_58 + (float)doubleValue4);
    stackDouble_10 = (double)(igi_subpiece32((const void *)&(stackUint_58), 4) + (float)*(double *)(object + 0x28));
    stackDouble_8 = (double)igi_subpiece32((const void *)&(stackDouble_50), 0) + *(double *)(object + 0x30);
  }
  else {
    type = RigidDynCubeObj_GetType();
    charValue5 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(byId + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type));
    if (charValue5 == '\0') {
      floatPtr7 = (float *)(byId + 0x78);
    }
    else {
      floatPtr7 = (float *)(byId + 0x70);
    }
    floatPtr12 = (float *)(object + 0x130);
    afStack_40[0] =
         stackFloat_74 * *(float *)(object + 0x134) +
         stackFloat_80 * *(float *)(object + 0x130) + stackFloat_68 * *(float *)(object + 0x138);
    afStack_40[1] =
         stackFloat_70 * *(float *)(object + 0x134) +
         stackFloat_7c * *floatPtr12 + stackFloat_64 * *(float *)(object + 0x138);
    afStack_40[2] =
         stackFloat_6c * *(float *)(object + 0x134) +
         stackFloat_78 * *floatPtr12 + stackFloat_60 * *(float *)(object + 0x138);
    afStack_40[3] =
         stackFloat_74 * *(float *)(object + 0x140) +
         stackFloat_80 * *(float *)(object + 0x13c) + stackFloat_68 * *(float *)(object + 0x144);
    stackFloat_30 = stackFloat_70 * *(float *)(object + 0x140) +
                stackFloat_7c * *(float *)(object + 0x13c) + stackFloat_64 * *(float *)(object + 0x144);
    stackFloat_2c = stackFloat_6c * *(float *)(object + 0x140) +
                stackFloat_78 * *(float *)(object + 0x13c) + stackFloat_60 * *(float *)(object + 0x144);
    stackFloat_28 = stackFloat_68 * *(float *)(object + 0x150) +
                stackFloat_74 * *(float *)(object + 0x14c) + stackFloat_80 * *(float *)(object + 0x148);
    stackFloat_24 = stackFloat_7c * *(float *)(object + 0x148) +
                stackFloat_64 * *(float *)(object + 0x150) + stackFloat_70 * *(float *)(object + 0x14c);
    stackInt_1c = *(int32_t *)(object + 0x154) + 1 + stackInt_5c;
    stackFloat_20 = stackFloat_78 * *(float *)(object + 0x148) +
                stackFloat_60 * *(float *)(object + 0x150) + stackFloat_6c * *(float *)(object + 0x14c);
    floatPtr11 = afStack_40;
    floatPtr15 = floatPtr12;
    for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
      *floatPtr15 = *floatPtr11;
      floatPtr11 = floatPtr11 + 1;
      floatPtr15 = floatPtr15 + 1;
    }
    afStack_40[0] =
         *(float *)(object + 0x13c) * floatPtr7[1] +
         *floatPtr12 * *floatPtr7 + *(float *)(object + 0x148) * floatPtr7[2];
    afStack_40[1] =
         floatPtr7[1] * *(float *)(object + 0x140) +
         *floatPtr7 * *(float *)(object + 0x134) + *(float *)(object + 0x14c) * floatPtr7[2];
    afStack_40[2] =
         *(float *)(object + 0x144) * floatPtr7[1] +
         *(float *)(object + 0x138) * *floatPtr7 + *(float *)(object + 0x150) * floatPtr7[2];
    afStack_40[3] =
         floatPtr7[4] * *(float *)(object + 0x13c) +
         floatPtr7[3] * *floatPtr12 + *(float *)(object + 0x148) * floatPtr7[5];
    stackFloat_30 = floatPtr7[4] * *(float *)(object + 0x140) +
                floatPtr7[5] * *(float *)(object + 0x14c) + floatPtr7[3] * *(float *)(object + 0x134);
    stackFloat_2c = floatPtr7[4] * *(float *)(object + 0x144) +
                floatPtr7[3] * *(float *)(object + 0x138) + *(float *)(object + 0x150) * floatPtr7[5];
    stackInt_1c = (int32_t)floatPtr7[9] + 1 + *(int32_t *)(object + 0x154);
    stackFloat_28 = floatPtr7[6] * *floatPtr12 +
                *(float *)(object + 0x148) * floatPtr7[8] + floatPtr7[7] * *(float *)(object + 0x13c);
    stackFloat_24 = *(float *)(object + 0x14c) * floatPtr7[8] +
                floatPtr7[7] * *(float *)(object + 0x140) + floatPtr7[6] * *(float *)(object + 0x134);
    stackFloat_20 = floatPtr7[6] * *(float *)(object + 0x138) +
                *(float *)(object + 0x150) * floatPtr7[8] + floatPtr7[7] * *(float *)(object + 0x144);
    floatPtr12 = afStack_40;
    floatPtr11 = (float *)(object + 0x70);
    for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
      *floatPtr11 = *floatPtr12;
      floatPtr12 = floatPtr12 + 1;
      floatPtr11 = floatPtr11 + 1;
    }
    *(float *)message[1] = (float)stackUint_58 + *(float *)message[1];
    *(float *)(message[1] + 4) = igi_subpiece32((const void *)&(stackUint_58), 4) + *(float *)(message[1] + 4);
    *(float *)(message[1] + 8) = igi_subpiece32((const void *)&(stackDouble_50), 0) + *(float *)(message[1] + 8);
    floatPtr12 = (float *)message[1];
    floatValue1 = *floatPtr12;
    stackDouble_18 = (double)floatValue1;
    floatValue2 = floatPtr12[1];
    stackDouble_10 = (double)floatValue2;
    floatValue3 = floatPtr12[2];
    stackDouble_8 = (double)floatValue3;
    stackUint_58 = (double)(*floatPtr7 * floatValue1 + floatPtr7[1] * floatValue2 + floatPtr7[2] * floatValue3);
    stackDouble_50 = (double)(floatPtr7[4] * floatValue2 + floatPtr7[5] * floatValue3 + floatPtr7[3] * floatValue1);
    stackDouble_48 = (double)(floatPtr7[7] * floatValue2 + floatPtr7[8] * floatValue3 + floatPtr7[6] * floatValue1);
    uintPtr13 = &stackUint_58;
    doublePtr16 = &stackDouble_18;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *(uint32_t *)doublePtr16 = *(uint32_t *)uintPtr13;
      uintPtr13 = (uint64_t *)((int32_t)uintPtr13 + 4);
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    }
    stackDouble_18 = stackUint_58 + *(double *)(byId + 0x20);
    stackDouble_10 = stackDouble_10 + *(double *)(byId + 0x28);
    stackDouble_8 = stackDouble_8 + *(double *)(byId + 0x30);
  }
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  DynCube_Move
            (*(uint32_t *)(object + 0x68),object,&stackDouble_18,(float)(radius * (long double)floatValue1));
  return;

}
