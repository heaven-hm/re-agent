/*
 * Project I.G.I. (2000) - decompiled function 004B4390
 *
 * Name      : Matrix_Invert
 * Module    : core
 * Signature : void Matrix_Invert(float *parameter1,float *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_Invert(float *parameter1,float *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  float *floatPointer3;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  floatValue1 = 1.0 / ((((parameter2[6] * parameter2[5] * parameter2[1] +
                   parameter2[3] * parameter2[7] * parameter2[2] + parameter2[8] * parameter2[4] * *parameter2) -
                  parameter2[5] * parameter2[7] * *parameter2) - parameter2[8] * parameter2[3] * parameter2[1]) -
                parameter2[6] * parameter2[4] * parameter2[2]);
  localValue_28[0] = (parameter2[8] * parameter2[4] - parameter2[5] * parameter2[7]) * floatValue1;
  localValue_28[1] = -((parameter2[8] * parameter2[3] - parameter2[6] * parameter2[5]) * floatValue1);
  localValue_28[2] = (parameter2[3] * parameter2[7] - parameter2[6] * parameter2[4]) * floatValue1;
  localValue_28[3] = -((parameter2[8] * parameter2[1] - parameter2[2] * parameter2[7]) * floatValue1);
  localValue_18 = (parameter2[8] * *parameter2 - parameter2[6] * parameter2[2]) * floatValue1;
  localValue_14 = -((*parameter2 * parameter2[7] - parameter2[6] * parameter2[1]) * floatValue1);
  localValue_10 = (parameter2[5] * parameter2[1] - parameter2[2] * parameter2[4]) * floatValue1;
  localValue_c = -((parameter2[5] * *parameter2 - parameter2[3] * parameter2[2]) * floatValue1);
  localValue_4 = (int32_t)parameter2[9] + 1;
  localValue_8 = (parameter2[4] * *parameter2 - parameter2[3] * parameter2[1]) * floatValue1;
  floatPointer3 = localValue_28;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
