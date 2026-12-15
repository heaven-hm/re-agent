/*
 * Project I.G.I. (2000) - decompiled function 00508620
 *
 * Name      : EditCamera_AttachRotation
 * Module    : editcamera
 * Signature : void EditCamera_AttachRotation(double *parameter1,float *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_AttachRotation(double *parameter1,float *parameter2,uint32_t parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  long double floatValue5;
  long double floatValue6;
  float stackFloatValue_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  float stackFloatValue_84;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  double localValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  uint32_t localValue_8;

  integerValue4 = Task_FindById(parameter3);
  if (integerValue4 == 0) {
    return;
  }
  if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4) == 0) {
    return;
  }
  localValue_8 = 0;
  (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4))(integerValue4,&localValue_58);
  floatValue5 = (long double)localValue_58 - (long double)*parameter1;
  stackFloatValue_90 = (float)(stackDoubleValue_50 - parameter1[1]);
  stackFloatValue_8c = (float)(stackDoubleValue_48 - parameter1[2]);
  if (floatValue5 == (long double)0.0) {
    if ((stackFloatValue_90 == 0.0) && (stackFloatValue_8c == 0.0)) {
      floatValue5 = (long double)1.0;
      goto label_00508743;
    }
    if ((stackFloatValue_90 == 0.0) && (stackFloatValue_8c == 0.0)) goto label_00508743;
  }
  floatValue6 = (long double)1.0 /
          SQRT((long double)stackFloatValue_8c * (long double)stackFloatValue_8c +
               (long double)stackFloatValue_90 * (long double)stackFloatValue_90 + floatValue5 * floatValue5);
  floatValue5 = floatValue5 * floatValue6;
  stackFloatValue_90 = (float)((long double)stackFloatValue_90 * floatValue6);
  stackFloatValue_8c = (float)((long double)stackFloatValue_8c * floatValue6);
label_00508743:
  floatValue2 = 0.0;
  stackFloatValue_70 = (float)((long double)stackFloatValue_90 - (long double)0.0);
  stackFloatValue_6c = (float)-(floatValue5 - (long double)0.0);
  stackFloatValue_88 = stackFloatValue_6c * stackFloatValue_8c - stackFloatValue_90 * 0.0;
  stackFloatValue_84 = (float)-((long double)stackFloatValue_70 * (long double)stackFloatValue_8c - (long double)0.0 * floatValue5);
  floatValue1 = (float)((long double)stackFloatValue_70 * (long double)stackFloatValue_90 - (long double)stackFloatValue_6c * floatValue5);
  if ((stackFloatValue_70 != 0.0) || (stackFloatValue_6c != 0.0)) {
    floatValue2 = 1.0 / SQRT(stackFloatValue_70 * stackFloatValue_70 + stackFloatValue_6c * stackFloatValue_6c + 0.0);
    stackFloatValue_70 = stackFloatValue_70 * floatValue2;
    stackFloatValue_6c = stackFloatValue_6c * floatValue2;
    floatValue2 = floatValue2 * 0.0;
  }
  if (((stackFloatValue_88 != 0.0) || (stackFloatValue_84 != 0.0)) || (floatValue1 != 0.0)) {
    floatValue3 = 1.0 / SQRT(floatValue1 * floatValue1 + stackFloatValue_84 * stackFloatValue_84 + stackFloatValue_88 * stackFloatValue_88);
    stackFloatValue_88 = stackFloatValue_88 * floatValue3;
    stackFloatValue_84 = stackFloatValue_84 * floatValue3;
    floatValue1 = floatValue3 * floatValue1;
  }
  parameter2[5] = stackFloatValue_90;
  parameter2[8] = stackFloatValue_8c;
  *parameter2 = stackFloatValue_70;
  parameter2[3] = stackFloatValue_6c;
  parameter2[6] = floatValue2;
  parameter2[1] = stackFloatValue_88 * -1.0;
  parameter2[4] = stackFloatValue_84 * -1.0;
  parameter2[2] = (float)floatValue5;
  parameter2[7] = floatValue1 * -1.0;
  return;
}
