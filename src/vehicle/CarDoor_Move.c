/*
 * Project I.G.I. (2000) - decompiled function 00426880
 *
 * Name      : CarDoor_Move
 * Module    : vehicle
 * Signature : void CarDoor_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarDoor_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  uint64_t *unsignedPointer10;
  float *floatPointer11;
  float *floatPointer12;
  double *doublePointer13;
  double *doublePointer14;
  float *floatPointer15;
  long double floatValue16;
  uint64_t stackUnsignedValue_94;
  uint64_t stackUnsignedValue_8c;
  uint64_t stackUnsignedValue_84;
  float stackFloatValue_7c;
  float stackFloatValue_78;
  float stackFloatValue_74;
  int32_t stackIntegerValue_70;
  float stackFloatValue_6c;
  float afStack_68 [4];
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  int32_t stackIntegerValue_44;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  floatPointer12 = (float *)parameter2[1];
  floatValue1 = floatPointer12[2];
  unsignedPointer9 = (uint32_t *)(parameter1 + 0xf0);
  doublePointer13 = &stackDoubleValue_40;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer13 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
  }
  stackUnsignedValue_94 = (double)(*floatPointer12 * (float)stackDoubleValue_40 +
                      floatPointer12[1] * (float)stackDoubleValue_38 + floatValue1 * (float)stackDoubleValue_30);
  stackUnsignedValue_8c = (double)(floatPointer12[3] * (float)stackDoubleValue_40 +
                      floatPointer12[4] * (float)stackDoubleValue_38 + floatPointer12[5] * (float)stackDoubleValue_30);
  doublePointer13 = (double *)*parameter2;
  stackUnsignedValue_84 = (double)(floatPointer12[6] * (float)stackDoubleValue_40 +
                      floatPointer12[7] * (float)stackDoubleValue_38 + floatPointer12[8] * (float)stackDoubleValue_30);
  unsignedPointer10 = &stackUnsignedValue_94;
  doublePointer14 = &stackDoubleValue_40;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer14 = *(uint32_t *)unsignedPointer10;
    unsignedPointer10 = (uint64_t *)((int32_t)unsignedPointer10 + 4);
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  stackDoubleValue_40 = stackUnsignedValue_94 + *doublePointer13;
  stackDoubleValue_38 = stackDoubleValue_38 + doublePointer13[1];
  stackDoubleValue_30 = stackDoubleValue_30 + doublePointer13[2];
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      stackFloatValue_6c = *(float *)(parameter1 + 0xa0);
    }
    else {
      stackFloatValue_6c = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    stackFloatValue_6c = *(float *)(parameter1 + 0x98);
  }
  floatValue16 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue7 = Game_GetWorld(parameter1,&stackDoubleValue_40,(float)(floatValue16 * (long double)stackFloatValue_6c));
  WorldObject_CommitTransform(unsignedValue7);
  integerValue8 = **(int32_t **)(parameter1 + 0x138);
  if (integerValue8 == 0) {
    Mat33_RotateX(afStack_68,*(uint32_t *)(parameter1 + 0x13c));
  }
  else if (integerValue8 == 1) {
    Mat33_RotateY(afStack_68,*(uint32_t *)(parameter1 + 0x13c));
  }
  else if (integerValue8 == 2) {
    Mat33_RotateZ(afStack_68,*(uint32_t *)(parameter1 + 0x13c));
  }
  floatValue1 = afStack_68[3] * *(float *)(parameter1 + 0x10c) +
          afStack_68[0] * *(float *)(parameter1 + 0x108) + stackFloatValue_50 * *(float *)(parameter1 + 0x110);
  floatValue2 = stackFloatValue_58 * *(float *)(parameter1 + 0x10c) +
          afStack_68[1] * *(float *)(parameter1 + 0x108) + stackFloatValue_4c * *(float *)(parameter1 + 0x110);
  stackUnsignedValue_94 = (double)((uint64_t)(((uint64_t)(floatValue2) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue3 = stackFloatValue_54 * *(float *)(parameter1 + 0x10c) +
          afStack_68[2] * *(float *)(parameter1 + 0x108) + stackFloatValue_48 * *(float *)(parameter1 + 0x110);
  floatValue4 = afStack_68[3] * *(float *)(parameter1 + 0x118) +
          afStack_68[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_50 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_8c = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
  floatValue5 = stackFloatValue_58 * *(float *)(parameter1 + 0x118) +
          afStack_68[1] * *(float *)(parameter1 + 0x114) + stackFloatValue_4c * *(float *)(parameter1 + 0x11c);
  floatValue6 = stackFloatValue_54 * *(float *)(parameter1 + 0x118) +
          afStack_68[2] * *(float *)(parameter1 + 0x114) + stackFloatValue_48 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_84 = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  stackFloatValue_7c = afStack_68[3] * *(float *)(parameter1 + 0x124) +
              afStack_68[0] * *(float *)(parameter1 + 0x120) + stackFloatValue_50 * *(float *)(parameter1 + 0x128);
  stackFloatValue_78 = stackFloatValue_58 * *(float *)(parameter1 + 0x124) +
              afStack_68[1] * *(float *)(parameter1 + 0x120) + stackFloatValue_4c * *(float *)(parameter1 + 0x128);
  stackIntegerValue_70 = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_44;
  floatPointer12 = (float *)parameter2[1];
  stackFloatValue_74 = stackFloatValue_54 * *(float *)(parameter1 + 0x124) +
              afStack_68[2] * *(float *)(parameter1 + 0x120) + stackFloatValue_48 * *(float *)(parameter1 + 0x128);
  floatPointer11 = (float *)&stackUnsignedValue_94;
  floatPointer15 = afStack_68;
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *floatPointer15 = *floatPointer11;
    floatPointer11 = floatPointer11 + 1;
    floatPointer15 = floatPointer15 + 1;
  }
  afStack_28[0] = stackFloatValue_7c * floatPointer12[2] + floatValue4 * floatPointer12[1] + floatValue1 * *floatPointer12;
  afStack_28[1] = stackFloatValue_78 * floatPointer12[2] + floatValue5 * floatPointer12[1] + floatValue2 * *floatPointer12;
  afStack_28[2] = stackFloatValue_74 * floatPointer12[2] + floatValue6 * floatPointer12[1] + floatValue3 * *floatPointer12;
  afStack_28[3] = floatValue4 * floatPointer12[4] + floatValue1 * floatPointer12[3] + stackFloatValue_7c * floatPointer12[5];
  stackFloatValue_18 = floatValue5 * floatPointer12[4] + floatValue2 * floatPointer12[3] + stackFloatValue_78 * floatPointer12[5];
  stackFloatValue_14 = floatValue6 * floatPointer12[4] + floatValue3 * floatPointer12[3] + stackFloatValue_74 * floatPointer12[5];
  stackFloatValue_10 = floatValue4 * floatPointer12[7] + floatValue1 * floatPointer12[6] + stackFloatValue_7c * floatPointer12[8];
  stackFloatValue_c = floatValue5 * floatPointer12[7] + floatValue2 * floatPointer12[6] + stackFloatValue_78 * floatPointer12[8];
  stackIntegerValue_4 = (int32_t)floatPointer12[9] + 1 + stackIntegerValue_70;
  stackFloatValue_8 = floatValue6 * floatPointer12[7] + floatValue3 * floatPointer12[6] + stackFloatValue_74 * floatPointer12[8];
  floatPointer12 = afStack_28;
  floatPointer11 = (float *)(parameter1 + 0x70);
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *floatPointer11 = *floatPointer12;
    floatPointer12 = floatPointer12 + 1;
    floatPointer11 = floatPointer11 + 1;
  }
  return;
}
