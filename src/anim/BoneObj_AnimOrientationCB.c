/*
 * Project I.G.I. (2000) - decompiled function 004D5180
 *
 * Name      : BoneObj_AnimOrientationCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimOrientationCB(float *parameter1,int32_t *parameter2,int32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_AnimOrientationCB(float *parameter1,int32_t *parameter2,int32_t *parameter3)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;
  int32_t integerValue6;
  float *floatPointer7;
  int32_t *pointerValue8;
  float *floatPointer9;
  float *floatPointer10;
  long double floatValue11;
  long double floatValue12;
  float stackFloatValue_50;
  float afStack_3c [4];
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  int32_t stackIntegerValue_18;
  float afStack_14 [4];
  int32_t stackIntegerValue_4;

  integerValue6 = *parameter2;
  if (*parameter3 == integerValue6) {
    parameter2[1] = parameter2[1] | 0x20000;
  }
  pointerValue8 = (int32_t *)(integerValue6 * 0x10 + *(int32_t *)(parameter3[3] + 0xc));
  integerValue4 = *pointerValue8;
  floatPointer9 = (float *)pointerValue8[1];
  if (integerValue4 == 1) {
    *parameter1 = *floatPointer9;
    parameter1[1] = floatPointer9[1];
    parameter1[2] = floatPointer9[2];
    parameter1[3] = floatPointer9[3];
    parameter1[4] = 0.0;
    return 0;
  }
  floatValue1 = (float)parameter3[0xb];
  integerValue2 = parameter3[0xc];
  integerValue3 = 0;
  if ((integerValue2 != 0) && (0.0 <= floatValue1 - *(float *)(integerValue2 + 4))) {
    integerValue3 = *(int32_t *)(*(int32_t *)(integerValue2 + 0xc) + integerValue6 * 4);
  }
  if (integerValue3 < integerValue4) {
    floatPointer7 = floatPointer9 + integerValue3 * 0xd + 4;
    do {
      stackFloatValue_50 = *floatPointer7;
      if (floatValue1 <= stackFloatValue_50) break;
      integerValue3 = integerValue3 + 1;
      floatPointer7 = floatPointer7 + 0xd;
    } while (integerValue3 < integerValue4);
  }
  if (floatValue1 == stackFloatValue_50) {
    *parameter1 = floatPointer9[integerValue3 * 0xd];
    parameter1[1] = floatPointer9[integerValue3 * 0xd + 1];
    parameter1[2] = floatPointer9[integerValue3 * 0xd + 2];
    parameter1[3] = floatPointer9[integerValue3 * 0xd + 3];
    parameter1[4] = 0.0;
    integerValue6 = integerValue3;
    goto label_004d56cd;
  }
  integerValue6 = integerValue3 + -1;
  if (integerValue3 == integerValue4) {
    if (((uint32_t)((float *)parameter3[3])[1] & 0x80000000) != 0) {
      integerValue3 = 0;
      stackFloatValue_50 = (floatValue1 - stackFloatValue_50) / (*(float *)parameter3[3] - stackFloatValue_50);
      goto label_004d533c;
    }
    *parameter1 = floatPointer9[integerValue3 * 0xd + -0xd];
    parameter1[1] = floatPointer9[integerValue3 * 0xd + -0xc];
    parameter1[2] = floatPointer9[integerValue3 * 0xd + -0xb];
    parameter1[3] = floatPointer9[integerValue3 * 0xd + -10];
  }
  else {
    if (integerValue6 < 0) {
      *parameter1 = *floatPointer9;
      parameter1[1] = floatPointer9[1];
      parameter1[2] = floatPointer9[2];
      parameter1[3] = floatPointer9[3];
      parameter1[4] = 0.0;
      goto label_004d56cd;
    }
    stackFloatValue_50 = 1.0 - (stackFloatValue_50 - floatValue1) / (stackFloatValue_50 - floatPointer9[integerValue3 * 0xd + -9]);
label_004d533c:
    integerValue4 = pointerValue8[2];
    if (integerValue4 != 0) {
      floatPointer7 = floatPointer9 + integerValue3 * 0xd;
      if (globalData_00a54678 == 0) {
        floatValue1 = *(float *)(integerValue4 + integerValue6 * 8);
        floatValue11 = (long double)*(float *)(integerValue4 + integerValue6 * 8);
        floatPointer5 = afStack_3c;
        for (integerValue3 = 5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *floatPointer5 = *floatPointer7;
          floatPointer7 = floatPointer7 + 1;
          floatPointer5 = floatPointer5 + 1;
        }
        if (6.2831855 <= floatValue1) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          floatPointer9 = floatPointer9 + integerValue6 * 0xd;
          floatPointer7 = parameter1;
          for (integerValue4 = 5; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *floatPointer7 = *floatPointer9;
            floatPointer9 = floatPointer9 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            floatPointer7 = (float *)(integerValue4 + 4 + integerValue6 * 8);
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue12 = floatValue12 * (long double)*floatPointer7;
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue11 = floatValue11 * (long double)*floatPointer7;
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloatValue_50;
            floatValue11 = (long double)stackFloatValue_50;
          }
          *parameter1 = (float)(floatValue12 * (long double)floatPointer9[integerValue6 * 0xd] + floatValue11 * (long double)afStack_3c[0]
                            );
          parameter1[1] = (float)(floatValue11 * (long double)afStack_3c[1] +
                              floatValue12 * (long double)floatPointer9[integerValue6 * 0xd + 1]);
          parameter1[2] = (float)(floatValue11 * (long double)afStack_3c[2] +
                              floatValue12 * (long double)floatPointer9[integerValue6 * 0xd + 2]);
          parameter1[3] = (float)(floatValue11 * (long double)afStack_3c[3] +
                              floatValue12 * (long double)floatPointer9[integerValue6 * 0xd + 3]);
          parameter1[4] = (float)((int32_t)floatPointer9[integerValue6 * 0xd + 4] + 1 + stackIntegerValue_2c);
        }
      }
      else {
        floatValue1 = *(float *)(integerValue4 + integerValue6 * 8);
        floatValue11 = (long double)*(float *)(integerValue4 + integerValue6 * 8);
        floatPointer5 = floatPointer7;
        floatPointer10 = afStack_3c;
        for (integerValue3 = 5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *floatPointer10 = *floatPointer5;
          floatPointer5 = floatPointer5 + 1;
          floatPointer10 = floatPointer10 + 1;
        }
        if (6.2831855 <= floatValue1) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          floatPointer5 = floatPointer9 + integerValue6 * 0xd;
          floatPointer9 = floatPointer5;
          floatPointer10 = afStack_14;
          for (integerValue4 = 5; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *floatPointer10 = *floatPointer9;
            floatPointer9 = floatPointer9 + 1;
            floatPointer10 = floatPointer10 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            floatPointer5 = (float *)(integerValue4 + 4 + integerValue6 * 8);
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue12 = floatValue12 * (long double)*floatPointer5;
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue11 = floatValue11 * (long double)*floatPointer5;
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloatValue_50;
            floatValue11 = (long double)stackFloatValue_50;
          }
          floatPointer5 = floatPointer9 + integerValue6 * 0xd;
          stackIntegerValue_4 = (int32_t)floatPointer9[integerValue6 * 0xd + 4] + 1 + stackIntegerValue_2c;
          afStack_14[0] =
               (float)(floatValue12 * (long double)floatPointer9[integerValue6 * 0xd] + floatValue11 * (long double)afStack_3c[0]);
          afStack_14[1] = (float)(floatValue11 * (long double)afStack_3c[1] + floatValue12 * (long double)floatPointer5[1]);
          afStack_14[2] = (float)(floatValue11 * (long double)afStack_3c[2] + floatValue12 * (long double)floatPointer5[2]);
          afStack_14[3] = (float)(floatValue11 * (long double)afStack_3c[3] + floatValue12 * (long double)floatPointer5[3]);
        }
        floatPointer9 = floatPointer7 + 9;
        floatPointer7 = afStack_3c;
        for (integerValue4 = 5; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer7 = *floatPointer9;
          floatPointer9 = floatPointer9 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        floatPointer9 = (float *)(pointerValue8[3] + integerValue6 * 8);
        floatValue11 = (long double)*floatPointer9;
        if (6.2831855 <= *(float *)(pointerValue8[3] + integerValue6 * 8)) {
          floatValue11 = floatValue11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (floatValue11 == (long double)0.0) {
          floatPointer9 = floatPointer5 + 5;
          floatPointer7 = afStack_28;
          for (integerValue4 = 5; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *floatPointer7 = *floatPointer9;
            floatPointer9 = floatPointer9 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
        }
        else {
          if ((long double)0.01 <= floatValue11) {
            floatValue12 = (long double)fsin(floatValue11 - (long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue12 = floatValue12 * (long double)floatPointer9[1];
            floatValue11 = (long double)fsin((long double)(float)(floatValue11 * (long double)stackFloatValue_50));
            floatValue11 = floatValue11 * (long double)floatPointer9[1];
          }
          else {
            floatValue12 = (long double)1.0 - (long double)stackFloatValue_50;
            floatValue11 = (long double)stackFloatValue_50;
          }
          afStack_28[0] = (float)(floatValue11 * (long double)afStack_3c[0] + floatValue12 * (long double)floatPointer5[5]);
          afStack_28[1] = (float)(floatValue11 * (long double)afStack_3c[1] + floatValue12 * (long double)floatPointer5[6]);
          afStack_28[2] = (float)(floatValue11 * (long double)afStack_3c[2] + floatValue12 * (long double)floatPointer5[7]);
          stackIntegerValue_18 = (int32_t)floatPointer5[9] + 1 + stackIntegerValue_2c;
          afStack_28[3] = (float)(floatValue11 * (long double)afStack_3c[3] + floatValue12 * (long double)floatPointer5[8]);
        }
        floatValue1 = (1.0 - stackFloatValue_50) * stackFloatValue_50;
        BoneObj_Slerp(parameter1,afStack_14,afStack_28,1.0 - (floatValue1 + floatValue1));
      }
    }
  }
  parameter1[4] = 0.0;
label_004d56cd:
  if (integerValue2 != 0) {
    *(int32_t *)(*(int32_t *)(parameter3[0xc] + 0xc) + *parameter2 * 4) = integerValue6;
  }
  return 0;
}
