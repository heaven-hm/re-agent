/*
 * Project I.G.I. (2000) - decompiled function 004362C0
 *
 * Name      : Rudder_Move
 * Module    : misc
 * Signature : void Rudder_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Rudder_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  double *doublePointer3;
  int32_t integerValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  float *floatPointer10;
  float *floatPointer11;
  float *floatPointer12;
  long double floatValue13;
  float stackFloatValue_94;
  float afStack_90 [2];
  uint64_t stackUnsignedValue_88;
  uint64_t stackUnsignedValue_80;
  float stackFloatValue_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  int32_t stackIntegerValue_6c;
  float afStack_68 [4];
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  int32_t stackIntegerValue_44;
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

  integerValue9 = parameter2[2];
  integerValue2 = *(int32_t *)(*(int32_t *)(integerValue9 + 0x1b4) + 0x2d4);
  floatPointer11 = (float *)parameter2[1];
  stackUnsignedValue_88 = (double)(floatPointer11[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer11[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer11[5] * (float)*(double *)(parameter1 + 0x100));
  doublePointer3 = (double *)*parameter2;
  stackUnsignedValue_80 = (double)(floatPointer11[6] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer11[7] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer11[8] * (float)*(double *)(parameter1 + 0x100));
  stackDoubleValue_18 = (double)(*floatPointer11 * (float)*(double *)(parameter1 + 0xf0) +
                       floatPointer11[1] * (float)*(double *)(parameter1 + 0xf8) +
                       floatPointer11[2] * (float)*(double *)(parameter1 + 0x100) + (float)*doublePointer3);
  stackDoubleValue_10 = stackUnsignedValue_88 + doublePointer3[1];
  stackDoubleValue_8 = stackUnsignedValue_80 + doublePointer3[2];
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      stackFloatValue_94 = *(float *)(parameter1 + 0xa0);
    }
    else {
      stackFloatValue_94 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    stackFloatValue_94 = *(float *)(parameter1 + 0x98);
  }
  floatValue13 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue8 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue13 * (long double)stackFloatValue_94));
  WorldObject_CommitTransform(unsignedValue8);
  integerValue4 = **(int32_t **)(parameter1 + 0x138);
  floatValue1 = (float)(*(int32_t **)(parameter1 + 0x138))[1] * 0.017453292;
  if (integerValue4 == 1) {
    stackFloatValue_94 = floatValue1 * *(float *)(integerValue9 + 0x728) - floatValue1 * *(float *)(integerValue9 + 0x724);
  }
  else {
    if (integerValue4 != 2) {
      if (integerValue4 == 0) {
        stackFloatValue_94 = -(floatValue1 * *(float *)(integerValue9 + 0x724));
      }
      else if (integerValue4 == 3) {
        stackFloatValue_94 = -(floatValue1 * *(float *)(integerValue9 + 0x72c));
      }
      goto label_00436483;
    }
    stackFloatValue_94 = floatValue1 * *(float *)(integerValue9 + 0x724) + floatValue1 * *(float *)(integerValue9 + 0x728);
  }
  if (*(float *)(integerValue2 + 4) <= stackFloatValue_94) {
    stackFloatValue_94 = *(float *)(integerValue2 + 4);
  }
label_00436483:
  Mat33_RotateX(afStack_68,stackFloatValue_94);
  afStack_90[0] =
       afStack_68[3] * *(float *)(parameter1 + 0x10c) +
       afStack_68[0] * *(float *)(parameter1 + 0x108) + stackFloatValue_50 * *(float *)(parameter1 + 0x110);
  afStack_90[1] =
       stackFloatValue_58 * *(float *)(parameter1 + 0x10c) +
       afStack_68[1] * *(float *)(parameter1 + 0x108) + stackFloatValue_4c * *(float *)(parameter1 + 0x110);
  floatValue1 = stackFloatValue_54 * *(float *)(parameter1 + 0x10c) +
          afStack_68[2] * *(float *)(parameter1 + 0x108) + stackFloatValue_48 * *(float *)(parameter1 + 0x110);
  floatValue5 = afStack_68[3] * *(float *)(parameter1 + 0x118) +
          afStack_68[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_50 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_88 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue6 = stackFloatValue_58 * *(float *)(parameter1 + 0x118) +
          afStack_68[1] * *(float *)(parameter1 + 0x114) + stackFloatValue_4c * *(float *)(parameter1 + 0x11c);
  floatValue7 = stackFloatValue_54 * *(float *)(parameter1 + 0x118) +
          afStack_68[2] * *(float *)(parameter1 + 0x114) + stackFloatValue_48 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_80 = (double)((uint64_t)(((uint64_t)(floatValue7) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  stackFloatValue_78 = afStack_68[3] * *(float *)(parameter1 + 0x124) +
              afStack_68[0] * *(float *)(parameter1 + 0x120) + stackFloatValue_50 * *(float *)(parameter1 + 0x128);
  stackFloatValue_74 = stackFloatValue_58 * *(float *)(parameter1 + 0x124) +
              afStack_68[1] * *(float *)(parameter1 + 0x120) + stackFloatValue_4c * *(float *)(parameter1 + 0x128);
  stackIntegerValue_6c = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_44;
  floatPointer11 = (float *)parameter2[1];
  stackFloatValue_70 = stackFloatValue_54 * *(float *)(parameter1 + 0x124) +
              afStack_68[2] * *(float *)(parameter1 + 0x120) + stackFloatValue_48 * *(float *)(parameter1 + 0x128);
  floatPointer10 = afStack_90;
  floatPointer12 = afStack_68;
  for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *floatPointer12 = *floatPointer10;
    floatPointer10 = floatPointer10 + 1;
    floatPointer12 = floatPointer12 + 1;
  }
  afStack_40[0] = afStack_90[0] * *floatPointer11 + floatValue5 * floatPointer11[1] + stackFloatValue_78 * floatPointer11[2];
  afStack_40[1] = afStack_90[1] * *floatPointer11 + floatValue6 * floatPointer11[1] + stackFloatValue_74 * floatPointer11[2];
  afStack_40[2] = floatValue1 * *floatPointer11 + floatValue7 * floatPointer11[1] + stackFloatValue_70 * floatPointer11[2];
  afStack_40[3] = floatValue5 * floatPointer11[4] + afStack_90[0] * floatPointer11[3] + stackFloatValue_78 * floatPointer11[5];
  stackFloatValue_30 = floatValue6 * floatPointer11[4] + afStack_90[1] * floatPointer11[3] + stackFloatValue_74 * floatPointer11[5];
  stackFloatValue_2c = floatValue7 * floatPointer11[4] + floatValue1 * floatPointer11[3] + stackFloatValue_70 * floatPointer11[5];
  stackIntegerValue_1c = (int32_t)floatPointer11[9] + 1 + stackIntegerValue_6c;
  stackFloatValue_28 = floatValue5 * floatPointer11[7] + afStack_90[0] * floatPointer11[6] + stackFloatValue_78 * floatPointer11[8];
  stackFloatValue_24 = floatValue6 * floatPointer11[7] + afStack_90[1] * floatPointer11[6] + stackFloatValue_74 * floatPointer11[8];
  stackFloatValue_20 = floatValue7 * floatPointer11[7] + floatValue1 * floatPointer11[6] + stackFloatValue_70 * floatPointer11[8];
  floatPointer11 = afStack_40;
  floatPointer10 = (float *)(parameter1 + 0x70);
  for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *floatPointer10 = *floatPointer11;
    floatPointer11 = floatPointer11 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  return;
}
