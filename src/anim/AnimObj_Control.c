/*
 * Project I.G.I. (2000) - decompiled function 0052A230
 *
 * Name      : AnimObj_Control
 * Module    : anim
 * Signature : void AnimObj_Control(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_Control(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  float *floatPointer7;
  int32_t integerValue8;
  uint16_t extraOutputRegister;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  float *floatPointer11;
  float *floatPointer12;
  uint64_t *unsignedPointer13;
  uint32_t *unsignedPointer14;
  float *floatPointer15;
  double *doublePointer16;
  long double floatValue17;
  int32_t stackIntegerValue_8c;
  float stackFloatValue_80;
  float stackFloatValue_7c;
  float stackFloatValue_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  int32_t stackIntegerValue_5c;
  uint64_t stackUnsignedValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  float afStack_40 [4];
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  int32_t stackIntegerValue_1c;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*parameter2 == 0) {
    floatValue1 = *(float *)(parameter1 + 0x9c);
    floatValue2 = *(float *)(parameter1 + 0xa0);
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x108);
    unsignedPointer14 = (uint32_t *)(parameter1 + 0x70);
    for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *unsignedPointer14 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer14 = unsignedPointer14 + 1;
    }
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x108);
    unsignedPointer14 = (uint32_t *)(parameter1 + 0x130);
    for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *unsignedPointer14 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer14 = unsignedPointer14 + 1;
    }
    if (floatValue1 <= floatValue2) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue17 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
    WorldObject_CommitTransform
              (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,
               (float)(floatValue17 * (long double)floatValue1));
  }
  integerValue8 = parameter2[1];
  floatPointer7 = (float *)(parameter1 + 0x70);
  floatValue1 = *(float *)(integerValue8 + 0xc);
  floatValue2 = *(float *)(integerValue8 + 0x10);
  floatValue3 = *(float *)(integerValue8 + 0x14);
  *(float *)(integerValue8 + 0xc) = *(float *)(integerValue8 + 0x18) + *(float *)(integerValue8 + 0xc);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x10) = *(float *)(integerValue8 + 0x1c) + *(float *)(integerValue8 + 0x10);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x14) = *(float *)(integerValue8 + 0x20) + *(float *)(integerValue8 + 0x14);
  floatPointer12 = (float *)parameter2[1];
  floatValue1 = *(float *)(parameter1 + 0x78) * floatPointer12[0xb] * 0.0009765625 +
          *(float *)(parameter1 + 0x74) * floatPointer12[10] * 0.0009765625 +
          *floatPointer7 * floatPointer12[9] * 0.0009765625 + floatValue1 * 0.0009765625;
  floatValue2 = *(float *)(parameter1 + 0x84) * floatPointer12[0xb] * 0.0009765625 +
          *(float *)(parameter1 + 0x80) * floatPointer12[10] * 0.0009765625 +
          *(float *)(parameter1 + 0x7c) * floatPointer12[9] * 0.0009765625 + floatValue2 * 0.0009765625;
  stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue3 = *(float *)(parameter1 + 0x90) * floatPointer12[0xb] * 0.0009765625 +
          *(float *)(parameter1 + 0x8c) * floatPointer12[10] * 0.0009765625 +
          *(float *)(parameter1 + 0x88) * floatPointer12[9] * 0.0009765625 + floatValue3 * 0.0009765625;
  stackDoubleValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_50), 4)) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
  *floatPointer12 = floatValue1 + *floatPointer12;
  *(float *)(parameter2[1] + 4) = floatValue2 + *(float *)(parameter2[1] + 4);
  *(float *)(parameter2[1] + 8) = floatValue3 + *(float *)(parameter2[1] + 8);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x24) = *(float *)(integerValue8 + 0x30) + *(float *)(integerValue8 + 0x24);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x28) = *(float *)(integerValue8 + 0x34) + *(float *)(integerValue8 + 0x28);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x2c) = *(float *)(integerValue8 + 0x38) + *(float *)(integerValue8 + 0x2c);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x3c) = *(float *)(integerValue8 + 0x48) + *(float *)(integerValue8 + 0x3c);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x40) = *(float *)(integerValue8 + 0x4c) + *(float *)(integerValue8 + 0x40);
  integerValue8 = parameter2[1];
  *(float *)(integerValue8 + 0x44) = *(float *)(integerValue8 + 0x50) + *(float *)(integerValue8 + 0x44);
  integerValue8 = parameter2[1];
  Mat33_FromEulerAngles
            (&stackFloatValue_80,*(float *)(integerValue8 + 0x3c) * 0.0009765625 * 3.1415927 * 0.00024414062,
             *(float *)(integerValue8 + 0x40) * 0.0009765625 * 3.1415927 * 0.00024414062,
             *(float *)(integerValue8 + 0x44) * 0.0009765625 * 3.1415927 * 0.00024414062);
  stackIntegerValue_8c = (int32_t)(int64_t)ROUND(*(float *)(parameter2[1] + 0x54));
  if (stackIntegerValue_8c < 1) {
    stackIntegerValue_8c = -1;
  }
  integerValue8 = Task_FindById(stackIntegerValue_8c);
  if (integerValue8 == 0) {
    afStack_40[0] =
         stackFloatValue_74 * *(float *)(parameter1 + 0x74) +
         stackFloatValue_80 * *floatPointer7 + stackFloatValue_68 * *(float *)(parameter1 + 0x78);
    afStack_40[1] =
         stackFloatValue_70 * *(float *)(parameter1 + 0x74) +
         stackFloatValue_7c * *floatPointer7 + stackFloatValue_64 * *(float *)(parameter1 + 0x78);
    afStack_40[2] =
         stackFloatValue_6c * *(float *)(parameter1 + 0x74) +
         stackFloatValue_78 * *floatPointer7 + stackFloatValue_60 * *(float *)(parameter1 + 0x78);
    afStack_40[3] =
         stackFloatValue_80 * *(float *)(parameter1 + 0x7c) +
         stackFloatValue_68 * *(float *)(parameter1 + 0x84) + stackFloatValue_74 * *(float *)(parameter1 + 0x80);
    stackFloatValue_30 = stackFloatValue_7c * *(float *)(parameter1 + 0x7c) +
                stackFloatValue_64 * *(float *)(parameter1 + 0x84) + stackFloatValue_70 * *(float *)(parameter1 + 0x80);
    stackFloatValue_2c = stackFloatValue_78 * *(float *)(parameter1 + 0x7c) +
                stackFloatValue_60 * *(float *)(parameter1 + 0x84) + stackFloatValue_6c * *(float *)(parameter1 + 0x80);
    stackFloatValue_28 = stackFloatValue_74 * *(float *)(parameter1 + 0x8c) +
                stackFloatValue_80 * *(float *)(parameter1 + 0x88) + stackFloatValue_68 * *(float *)(parameter1 + 0x90);
    stackFloatValue_24 = stackFloatValue_70 * *(float *)(parameter1 + 0x8c) +
                stackFloatValue_7c * *(float *)(parameter1 + 0x88) + stackFloatValue_64 * *(float *)(parameter1 + 0x90);
    stackIntegerValue_1c = *(int32_t *)(parameter1 + 0x94) + 1 + stackIntegerValue_5c;
    stackFloatValue_20 = stackFloatValue_6c * *(float *)(parameter1 + 0x8c) +
                stackFloatValue_78 * *(float *)(parameter1 + 0x88) + stackFloatValue_60 * *(float *)(parameter1 + 0x90);
    doubleValue4 = *(double *)(parameter1 + 0x20);
    floatPointer12 = afStack_40;
    for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *floatPointer7 = *floatPointer12;
      floatPointer12 = floatPointer12 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
    stackDoubleValue_18 = (double)((float)stackUnsignedValue_58 + (float)doubleValue4);
    stackDoubleValue_10 = (double)(igi_subpiece32((const void *)&(stackUnsignedValue_58), 4) + (float)*(double *)(parameter1 + 0x28));
    stackDoubleValue_8 = (double)igi_subpiece32((const void *)&(stackDoubleValue_50), 0) + *(double *)(parameter1 + 0x30);
  }
  else {
    unsignedValue6 = RigidDynCubeObj_GetType();
    characterValue5 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(integerValue8 + 0x1c)) & 0xFFFFULL))),unsignedValue6);
    if (characterValue5 == '\0') {
      floatPointer7 = (float *)(integerValue8 + 0x78);
    }
    else {
      floatPointer7 = (float *)(integerValue8 + 0x70);
    }
    floatPointer12 = (float *)(parameter1 + 0x130);
    afStack_40[0] =
         stackFloatValue_74 * *(float *)(parameter1 + 0x134) +
         stackFloatValue_80 * *(float *)(parameter1 + 0x130) + stackFloatValue_68 * *(float *)(parameter1 + 0x138);
    afStack_40[1] =
         stackFloatValue_70 * *(float *)(parameter1 + 0x134) +
         stackFloatValue_7c * *floatPointer12 + stackFloatValue_64 * *(float *)(parameter1 + 0x138);
    afStack_40[2] =
         stackFloatValue_6c * *(float *)(parameter1 + 0x134) +
         stackFloatValue_78 * *floatPointer12 + stackFloatValue_60 * *(float *)(parameter1 + 0x138);
    afStack_40[3] =
         stackFloatValue_74 * *(float *)(parameter1 + 0x140) +
         stackFloatValue_80 * *(float *)(parameter1 + 0x13c) + stackFloatValue_68 * *(float *)(parameter1 + 0x144);
    stackFloatValue_30 = stackFloatValue_70 * *(float *)(parameter1 + 0x140) +
                stackFloatValue_7c * *(float *)(parameter1 + 0x13c) + stackFloatValue_64 * *(float *)(parameter1 + 0x144);
    stackFloatValue_2c = stackFloatValue_6c * *(float *)(parameter1 + 0x140) +
                stackFloatValue_78 * *(float *)(parameter1 + 0x13c) + stackFloatValue_60 * *(float *)(parameter1 + 0x144);
    stackFloatValue_28 = stackFloatValue_68 * *(float *)(parameter1 + 0x150) +
                stackFloatValue_74 * *(float *)(parameter1 + 0x14c) + stackFloatValue_80 * *(float *)(parameter1 + 0x148);
    stackFloatValue_24 = stackFloatValue_7c * *(float *)(parameter1 + 0x148) +
                stackFloatValue_64 * *(float *)(parameter1 + 0x150) + stackFloatValue_70 * *(float *)(parameter1 + 0x14c);
    stackIntegerValue_1c = *(int32_t *)(parameter1 + 0x154) + 1 + stackIntegerValue_5c;
    stackFloatValue_20 = stackFloatValue_78 * *(float *)(parameter1 + 0x148) +
                stackFloatValue_60 * *(float *)(parameter1 + 0x150) + stackFloatValue_6c * *(float *)(parameter1 + 0x14c);
    floatPointer11 = afStack_40;
    floatPointer15 = floatPointer12;
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer15 = *floatPointer11;
      floatPointer11 = floatPointer11 + 1;
      floatPointer15 = floatPointer15 + 1;
    }
    afStack_40[0] =
         *(float *)(parameter1 + 0x13c) * floatPointer7[1] +
         *floatPointer12 * *floatPointer7 + *(float *)(parameter1 + 0x148) * floatPointer7[2];
    afStack_40[1] =
         floatPointer7[1] * *(float *)(parameter1 + 0x140) +
         *floatPointer7 * *(float *)(parameter1 + 0x134) + *(float *)(parameter1 + 0x14c) * floatPointer7[2];
    afStack_40[2] =
         *(float *)(parameter1 + 0x144) * floatPointer7[1] +
         *(float *)(parameter1 + 0x138) * *floatPointer7 + *(float *)(parameter1 + 0x150) * floatPointer7[2];
    afStack_40[3] =
         floatPointer7[4] * *(float *)(parameter1 + 0x13c) +
         floatPointer7[3] * *floatPointer12 + *(float *)(parameter1 + 0x148) * floatPointer7[5];
    stackFloatValue_30 = floatPointer7[4] * *(float *)(parameter1 + 0x140) +
                floatPointer7[5] * *(float *)(parameter1 + 0x14c) + floatPointer7[3] * *(float *)(parameter1 + 0x134);
    stackFloatValue_2c = floatPointer7[4] * *(float *)(parameter1 + 0x144) +
                floatPointer7[3] * *(float *)(parameter1 + 0x138) + *(float *)(parameter1 + 0x150) * floatPointer7[5];
    stackIntegerValue_1c = (int32_t)floatPointer7[9] + 1 + *(int32_t *)(parameter1 + 0x154);
    stackFloatValue_28 = floatPointer7[6] * *floatPointer12 +
                *(float *)(parameter1 + 0x148) * floatPointer7[8] + floatPointer7[7] * *(float *)(parameter1 + 0x13c);
    stackFloatValue_24 = *(float *)(parameter1 + 0x14c) * floatPointer7[8] +
                floatPointer7[7] * *(float *)(parameter1 + 0x140) + floatPointer7[6] * *(float *)(parameter1 + 0x134);
    stackFloatValue_20 = floatPointer7[6] * *(float *)(parameter1 + 0x138) +
                *(float *)(parameter1 + 0x150) * floatPointer7[8] + floatPointer7[7] * *(float *)(parameter1 + 0x144);
    floatPointer12 = afStack_40;
    floatPointer11 = (float *)(parameter1 + 0x70);
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer11 = *floatPointer12;
      floatPointer12 = floatPointer12 + 1;
      floatPointer11 = floatPointer11 + 1;
    }
    *(float *)parameter2[1] = (float)stackUnsignedValue_58 + *(float *)parameter2[1];
    *(float *)(parameter2[1] + 4) = igi_subpiece32((const void *)&(stackUnsignedValue_58), 4) + *(float *)(parameter2[1] + 4);
    *(float *)(parameter2[1] + 8) = igi_subpiece32((const void *)&(stackDoubleValue_50), 0) + *(float *)(parameter2[1] + 8);
    floatPointer12 = (float *)parameter2[1];
    floatValue1 = *floatPointer12;
    stackDoubleValue_18 = (double)floatValue1;
    floatValue2 = floatPointer12[1];
    stackDoubleValue_10 = (double)floatValue2;
    floatValue3 = floatPointer12[2];
    stackDoubleValue_8 = (double)floatValue3;
    stackUnsignedValue_58 = (double)(*floatPointer7 * floatValue1 + floatPointer7[1] * floatValue2 + floatPointer7[2] * floatValue3);
    stackDoubleValue_50 = (double)(floatPointer7[4] * floatValue2 + floatPointer7[5] * floatValue3 + floatPointer7[3] * floatValue1);
    stackDoubleValue_48 = (double)(floatPointer7[7] * floatValue2 + floatPointer7[8] * floatValue3 + floatPointer7[6] * floatValue1);
    unsignedPointer13 = &stackUnsignedValue_58;
    doublePointer16 = &stackDoubleValue_18;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(uint32_t *)doublePointer16 = *(uint32_t *)unsignedPointer13;
      unsignedPointer13 = (uint64_t *)((int32_t)unsignedPointer13 + 4);
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    }
    stackDoubleValue_18 = stackUnsignedValue_58 + *(double *)(integerValue8 + 0x20);
    stackDoubleValue_10 = stackDoubleValue_10 + *(double *)(integerValue8 + 0x28);
    stackDoubleValue_8 = stackDoubleValue_8 + *(double *)(integerValue8 + 0x30);
  }
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue17 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,&stackDoubleValue_18,(float)(floatValue17 * (long double)floatValue1));
  return;
}
