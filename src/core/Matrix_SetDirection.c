/*
 * Project I.G.I. (2000) - decompiled function 004B4010
 *
 * Name      : Matrix_SetDirection
 * Module    : core
 * Signature : void Matrix_SetDirection(float *parameter1,float *parameter2)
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

void Matrix_SetDirection(float *parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  float *floatPointer6;
  float *floatPointer7;
  float localValue_50 [7];
  float localValue_34;
  float localValue_30;
  uint32_t localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  localValue_50[6] = *parameter2;
  localValue_34 = parameter2[1];
  localValue_30 = parameter2[2];
  if ((localValue_50[6] == 0.0) && (localValue_34 == 0.0)) {
    localValue_50[3] = 0.0;
    localValue_50[4] = 1.0;
  }
  else {
    localValue_50[4] = -localValue_50[6];
    localValue_50[5] = 0.0;
    localValue_50[3] = localValue_34;
    if ((localValue_34 == 0.0) && (localValue_50[4] == 0.0)) goto label_004b40d7;
    floatValue1 = 1.0 / SQRT(localValue_50[4] * localValue_50[4] + localValue_34 * localValue_34);
    localValue_50[3] = localValue_34 * floatValue1;
    localValue_50[4] = localValue_50[4] * floatValue1;
  }
  localValue_50[5] = 0.0;
label_004b40d7:
  floatValue1 = localValue_30 * localValue_50[4] - localValue_34 * 0.0;
  localValue_28[0] = floatValue1;
  floatValue2 = -(localValue_30 * localValue_50[3] - localValue_50[6] * 0.0);
  localValue_28[1] = floatValue2;
  floatValue3 = localValue_50[3] * localValue_34 - localValue_50[4] * localValue_50[6];
  localValue_28[2] = floatValue3;
  if (((floatValue1 != 0.0) || (floatValue2 != 0.0)) || (floatValue3 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue3 * floatValue3 + floatValue2 * floatValue2 + floatValue1 * floatValue1);
    localValue_28[0] = floatValue1 * floatValue4;
    localValue_28[1] = floatValue2 * floatValue4;
    localValue_28[2] = floatValue3 * floatValue4;
  }
  localValue_28[3] = floatValue3 * localValue_34 - floatValue2 * localValue_30;
  localValue_18 = -(floatValue3 * localValue_50[6] - floatValue1 * localValue_30);
  localValue_14 = floatValue2 * localValue_50[6] - floatValue1 * localValue_34;
  localValue_10 = localValue_14 * localValue_28[1] - localValue_18 * localValue_28[2];
  localValue_c = -(localValue_14 * localValue_28[0] - localValue_28[3] * localValue_28[2]);
  localValue_8 = localValue_18 * localValue_28[0] - localValue_28[3] * localValue_28[1];
  if (((localValue_28[3] != 0.0) || (localValue_18 != 0.0)) || (localValue_14 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_28[3] * localValue_28[3] + localValue_18 * localValue_18 + localValue_14 * localValue_14);
    localValue_28[3] = localValue_28[3] * floatValue1;
    localValue_18 = localValue_18 * floatValue1;
    localValue_14 = localValue_14 * floatValue1;
  }
  if (((localValue_10 != 0.0) || (localValue_c != 0.0)) || (localValue_8 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_8 * localValue_8 + localValue_c * localValue_c + localValue_10 * localValue_10);
    localValue_10 = localValue_10 * floatValue1;
    localValue_c = localValue_c * floatValue1;
    localValue_8 = localValue_8 * floatValue1;
  }
  floatPointer6 = localValue_28;
  floatPointer7 = localValue_50;
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer7 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  localValue_2c = 0;
  floatPointer6 = localValue_50;
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *parameter1 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
