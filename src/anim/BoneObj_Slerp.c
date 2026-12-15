/*
 * Project I.G.I. (2000) - decompiled function 004D4500
 *
 * Name      : BoneObj_Slerp
 * Module    : anim
 * Signature : void BoneObj_Slerp(float *parameter1,float *parameter2,float *parameter3,float parameter4)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Slerp(float *parameter1,float *parameter2,float *parameter3,float parameter4)
{
  int32_t integerValue1;
  float *floatPointer2;
  float *floatPointer3;
  float *floatPointer4;
  long double floatValue5;
  long double floatValue6;
  int32_t localValue_18;
  float localValue_14 [4];
  float localValue_4;

  floatPointer2 = parameter3;
  floatPointer3 = parameter2;
  if (parameter4 <= 0.001) {
    for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *parameter1 = *parameter3;
      parameter3 = parameter3 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  if (parameter4 < 0.999) {
    localValue_18 = 0;
    Quat_SlerpPrepare(&localValue_18,&parameter3,&parameter2,parameter2,parameter3);
    if (localValue_18 == 0) {
      floatPointer4 = localValue_14;
      for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
        *floatPointer4 = *floatPointer2;
        floatPointer2 = floatPointer2 + 1;
        floatPointer4 = floatPointer4 + 1;
      }
    }
    else {
      localValue_14[0] = -*floatPointer2;
      localValue_14[1] = -floatPointer2[1];
      localValue_14[2] = -floatPointer2[2];
      localValue_4 = floatPointer2[4];
      localValue_14[3] = -floatPointer2[3];
    }
    parameter4 = 1.0 - parameter4;
    if ((float)parameter3 == 0.0) {
      for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
        *parameter1 = *floatPointer3;
        floatPointer3 = floatPointer3 + 1;
        parameter1 = parameter1 + 1;
      }
      return;
    }
    if (0.01 <= (float)parameter3) {
      floatValue5 = (long double)fsin((long double)(float)parameter3 - (long double)(parameter4 * (float)parameter3));
      floatValue5 = floatValue5 * (long double)(float)parameter2;
      floatValue6 = (long double)fsin((long double)(parameter4 * (float)parameter3));
      floatValue6 = floatValue6 * (long double)(float)parameter2;
    }
    else {
      floatValue5 = (long double)1.0 - (long double)parameter4;
      floatValue6 = (long double)parameter4;
    }
    *parameter1 = (float)(floatValue6 * (long double)localValue_14[0] + floatValue5 * (long double)*floatPointer3);
    parameter1[1] = (float)(floatValue6 * (long double)localValue_14[1] + floatValue5 * (long double)floatPointer3[1]);
    parameter1[2] = (float)(floatValue6 * (long double)localValue_14[2] + floatValue5 * (long double)floatPointer3[2]);
    parameter1[3] = (float)(floatValue6 * (long double)localValue_14[3] + floatValue5 * (long double)floatPointer3[3]);
    parameter1[4] = (float)((int32_t)floatPointer3[4] + 1 + (int32_t)localValue_4);
    return;
  }
  for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *parameter2;
    parameter2 = parameter2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
