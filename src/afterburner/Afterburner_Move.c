/*
 * Project I.G.I. (2000) - decompiled function 0042C0B0
 *
 * Name      : Afterburner_Move
 * Module    : afterburner
 * Signature : void Afterburner_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  double *doublePointer2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  float *floatPointer8;
  float *floatPointer9;
  float *floatPointer10;
  long double floatValue11;
  float afStack_94 [2];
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

  floatPointer9 = (float *)parameter2[1];
  stackUnsignedValue_8c = (double)(floatPointer9[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer9[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer9[5] * (float)*(double *)(parameter1 + 0x100));
  doublePointer2 = (double *)*parameter2;
  stackUnsignedValue_84 = (double)(floatPointer9[6] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer9[7] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer9[8] * (float)*(double *)(parameter1 + 0x100));
  stackDoubleValue_18 = (double)(*floatPointer9 * (float)*(double *)(parameter1 + 0xf0) +
                       floatPointer9[1] * (float)*(double *)(parameter1 + 0xf8) +
                       floatPointer9[2] * (float)*(double *)(parameter1 + 0x100) + (float)*doublePointer2);
  stackDoubleValue_10 = stackUnsignedValue_8c + doublePointer2[1];
  stackDoubleValue_8 = stackUnsignedValue_84 + doublePointer2[2];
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
  floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue6 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue11 * (long double)stackFloatValue_6c));
  WorldObject_CommitTransform(unsignedValue6);
  floatValue11 = (long double)Random_Float(&globalData_0057bd00);
  Mat33_RotateY(afStack_68,(float)floatValue11);
  afStack_94[0] =
       afStack_68[3] * *(float *)(parameter1 + 0x10c) +
       afStack_68[0] * *(float *)(parameter1 + 0x108) + stackFloatValue_50 * *(float *)(parameter1 + 0x110);
  afStack_94[1] =
       stackFloatValue_58 * *(float *)(parameter1 + 0x10c) +
       afStack_68[1] * *(float *)(parameter1 + 0x108) + stackFloatValue_4c * *(float *)(parameter1 + 0x110);
  floatValue1 = stackFloatValue_54 * *(float *)(parameter1 + 0x10c) +
          afStack_68[2] * *(float *)(parameter1 + 0x108) + stackFloatValue_48 * *(float *)(parameter1 + 0x110);
  floatValue3 = afStack_68[3] * *(float *)(parameter1 + 0x118) +
          afStack_68[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_50 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_8c = (double)((uint64_t)(((uint64_t)(floatValue3) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue4 = stackFloatValue_58 * *(float *)(parameter1 + 0x118) +
          afStack_68[1] * *(float *)(parameter1 + 0x114) + stackFloatValue_4c * *(float *)(parameter1 + 0x11c);
  floatValue5 = stackFloatValue_54 * *(float *)(parameter1 + 0x118) +
          afStack_68[2] * *(float *)(parameter1 + 0x114) + stackFloatValue_48 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_84 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  stackIntegerValue_70 = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_44;
  floatPointer9 = (float *)parameter2[1];
  stackFloatValue_7c = afStack_68[3] * *(float *)(parameter1 + 0x124) +
              afStack_68[0] * *(float *)(parameter1 + 0x120) + stackFloatValue_50 * *(float *)(parameter1 + 0x128);
  stackFloatValue_78 = stackFloatValue_58 * *(float *)(parameter1 + 0x124) +
              afStack_68[1] * *(float *)(parameter1 + 0x120) + stackFloatValue_4c * *(float *)(parameter1 + 0x128);
  stackFloatValue_74 = stackFloatValue_54 * *(float *)(parameter1 + 0x124) +
              afStack_68[2] * *(float *)(parameter1 + 0x120) + stackFloatValue_48 * *(float *)(parameter1 + 0x128);
  floatPointer8 = afStack_94;
  floatPointer10 = afStack_68;
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer10 = *floatPointer8;
    floatPointer8 = floatPointer8 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  afStack_40[0] = afStack_94[0] * *floatPointer9 + floatValue3 * floatPointer9[1] + stackFloatValue_7c * floatPointer9[2];
  afStack_40[1] = afStack_94[1] * *floatPointer9 + floatValue4 * floatPointer9[1] + stackFloatValue_78 * floatPointer9[2];
  afStack_40[2] = floatValue1 * *floatPointer9 + floatValue5 * floatPointer9[1] + stackFloatValue_74 * floatPointer9[2];
  afStack_40[3] = floatValue3 * floatPointer9[4] + afStack_94[0] * floatPointer9[3] + stackFloatValue_7c * floatPointer9[5];
  stackFloatValue_30 = floatValue4 * floatPointer9[4] + afStack_94[1] * floatPointer9[3] + stackFloatValue_78 * floatPointer9[5];
  stackFloatValue_2c = floatValue5 * floatPointer9[4] + floatValue1 * floatPointer9[3] + stackFloatValue_74 * floatPointer9[5];
  stackFloatValue_28 = floatValue3 * floatPointer9[7] + afStack_94[0] * floatPointer9[6] + stackFloatValue_7c * floatPointer9[8];
  stackFloatValue_24 = floatValue4 * floatPointer9[7] + afStack_94[1] * floatPointer9[6] + stackFloatValue_78 * floatPointer9[8];
  stackIntegerValue_1c = (int32_t)floatPointer9[9] + 1 + stackIntegerValue_70;
  stackFloatValue_20 = floatValue5 * floatPointer9[7] + floatValue1 * floatPointer9[6] + stackFloatValue_74 * floatPointer9[8];
  floatPointer9 = afStack_40;
  floatPointer8 = (float *)(parameter1 + 0x70);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer8 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  return;
}
