/*
 * Project I.G.I. (2000) - decompiled function 004D41C0
 *
 * Name      : BoneObj_BlendOrientations
 * Module    : anim
 * Signature : int32_t BoneObj_BlendOrientations (float *parameter1,int32_t parameter2,float *parameter3,int32_t parameter4,float *parameter5, uint32_t parameter6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneObj_BlendOrientations (float *parameter1,int32_t parameter2,float *parameter3,int32_t parameter4,float *parameter5, uint32_t parameter6)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  int32_t integerValue18;

  if (parameter2 == -1) {
    if (parameter4 == -1) {
      return -1;
    }
    for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
      *parameter1 = *parameter5;
      parameter5 = parameter5 + 1;
      parameter1 = parameter1 + 1;
    }
    return parameter4;
  }
  if (parameter4 == -1) {
    for (integerValue18 = 5; integerValue18 != 0; integerValue18 = integerValue18 + -1) {
      *parameter1 = *parameter3;
      parameter3 = parameter3 + 1;
      parameter1 = parameter1 + 1;
    }
    return parameter2;
  }
  if (parameter2 == 0) {
    if (parameter4 == 0) {
      BoneObj_Slerp(parameter1,parameter3,parameter5,parameter6);
      return 0;
    }
    floatValue1 = parameter3[1];
    floatValue2 = parameter3[2];
    floatValue3 = parameter5[2];
    floatValue4 = parameter5[1];
    floatValue5 = parameter5[3];
    floatValue6 = *parameter5;
    floatValue7 = parameter3[2];
    floatValue8 = parameter3[1];
    floatValue9 = parameter3[3];
    floatValue10 = *parameter3;
    floatValue11 = parameter5[1];
    floatValue12 = parameter5[2];
    floatValue13 = (*parameter5 + parameter5[2]) * (*parameter3 + parameter3[1]);
    floatValue17 = (parameter5[3] + parameter5[1]) * (parameter3[3] - parameter3[2]);
    floatValue14 = (parameter5[3] - parameter5[1]) * (parameter3[3] + parameter3[2]);
    floatValue15 = floatValue14 + floatValue17 + floatValue13;
    floatValue16 = ((parameter5[2] - *parameter5) * (*parameter3 - parameter3[1]) + floatValue15) * 0.5;
    *parameter1 = ((*parameter3 + parameter3[3]) * (parameter5[3] + *parameter5) + floatValue16) - floatValue15;
    floatValue14 = (floatValue16 + (floatValue7 + floatValue8) * (floatValue5 - floatValue6)) - floatValue14;
    parameter1[1] = floatValue14;
    floatValue17 = (floatValue16 + (floatValue11 + floatValue12) * (floatValue9 - floatValue10)) - floatValue17;
    parameter1[2] = floatValue17;
    floatValue13 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue16) - floatValue13;
    parameter1[3] = floatValue13;
    floatValue1 = (float)((int32_t)parameter3[4] + 1 + (int32_t)parameter5[4]);
    parameter1[4] = floatValue1;
    if ((int32_t)floatValue1 < 0x3e9) {
      return 1;
    }
    parameter1[4] = 0.0;
    floatValue1 = 1.0 / SQRT(floatValue14 * floatValue14 + floatValue17 * floatValue17 + floatValue13 * floatValue13 + *parameter1 * *parameter1);
    *parameter1 = *parameter1 * floatValue1;
    parameter1[1] = floatValue14 * floatValue1;
    parameter1[2] = floatValue17 * floatValue1;
    parameter1[3] = floatValue13 * floatValue1;
    return 1;
  }
  if (parameter4 == 1) {
    BoneObj_Slerp(parameter1,parameter3,parameter5,parameter6);
    return 1;
  }
  floatValue1 = parameter3[2];
  floatValue2 = parameter3[1];
  floatValue3 = parameter5[1];
  floatValue4 = parameter5[2];
  floatValue5 = parameter3[3];
  floatValue6 = *parameter3;
  floatValue7 = parameter5[1];
  floatValue8 = parameter5[2];
  floatValue9 = parameter5[3];
  floatValue10 = *parameter5;
  floatValue11 = parameter3[2];
  floatValue12 = parameter3[1];
  floatValue13 = (*parameter3 + parameter3[2]) * (parameter5[1] + *parameter5);
  floatValue17 = (parameter3[3] + parameter3[1]) * (parameter5[3] - parameter5[2]);
  floatValue14 = (parameter3[3] - parameter3[1]) * (parameter5[3] + parameter5[2]);
  floatValue15 = floatValue14 + floatValue17 + floatValue13;
  floatValue16 = ((parameter3[2] - *parameter3) * (*parameter5 - parameter5[1]) + floatValue15) * 0.5;
  *parameter1 = ((*parameter3 + parameter3[3]) * (parameter5[3] + *parameter5) + floatValue16) - floatValue15;
  floatValue14 = (floatValue16 + (floatValue7 + floatValue8) * (floatValue5 - floatValue6)) - floatValue14;
  parameter1[1] = floatValue14;
  floatValue17 = (floatValue16 + (floatValue11 + floatValue12) * (floatValue9 - floatValue10)) - floatValue17;
  parameter1[2] = floatValue17;
  floatValue13 = ((floatValue3 - floatValue4) * (floatValue1 - floatValue2) + floatValue16) - floatValue13;
  parameter1[3] = floatValue13;
  floatValue1 = (float)((int32_t)parameter3[4] + 1 + (int32_t)parameter5[4]);
  parameter1[4] = floatValue1;
  if ((int32_t)floatValue1 < 0x3e9) {
    return 1;
  }
  parameter1[4] = 0.0;
  floatValue1 = 1.0 / SQRT(*parameter1 * *parameter1 + floatValue14 * floatValue14 + floatValue17 * floatValue17 + floatValue13 * floatValue13);
  *parameter1 = *parameter1 * floatValue1;
  parameter1[1] = floatValue14 * floatValue1;
  parameter1[2] = floatValue17 * floatValue1;
  parameter1[3] = floatValue13 * floatValue1;
  return 1;
}
