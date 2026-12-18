/*
 * Project I.G.I. (2000) - decompiled function 004B4010
 *
 * Name      : Matrix_SetDirection
 * Module    : core
 * Signature : void Matrix_SetDirection(Matrix * matrix2, const Vec3f * dir)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetDirection(Matrix * matrix2, const Vec3f * dir)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  float * direction = (float *)igi_ptr((uintptr_t)(dir));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  float * floatPtr6;
  float * floatPtr7;
  float localVar_50 [7];
  float localVar_34;
  float localVar_30;
  uint32_t localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  localVar_50[6] = *direction;
  localVar_34 = direction[1];
  localVar_30 = direction[2];
  if ((localVar_50[6] == 0.0) && (localVar_34 == 0.0)) {
    localVar_50[3] = 0.0;
    localVar_50[4] = 1.0;
  }
  else {
    localVar_50[4] = -localVar_50[6];
    localVar_50[5] = 0.0;
    localVar_50[3] = localVar_34;
    if ((localVar_34 == 0.0) && (localVar_50[4] == 0.0)) goto label_004b40d7;
    floatValue1 = 1.0 / SQRT(localVar_50[4] * localVar_50[4] + localVar_34 * localVar_34);
    localVar_50[3] = localVar_34 * floatValue1;
    localVar_50[4] = localVar_50[4] * floatValue1;
  }
  localVar_50[5] = 0.0;
label_004b40d7:
  floatValue1 = localVar_30 * localVar_50[4] - localVar_34 * 0.0;
  localVar_28[0] = floatValue1;
  floatValue2 = -(localVar_30 * localVar_50[3] - localVar_50[6] * 0.0);
  localVar_28[1] = floatValue2;
  floatValue3 = localVar_50[3] * localVar_34 - localVar_50[4] * localVar_50[6];
  localVar_28[2] = floatValue3;
  if (((floatValue1 != 0.0) || (floatValue2 != 0.0)) || (floatValue3 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue3 * floatValue3 + floatValue2 * floatValue2 + floatValue1 * floatValue1);
    localVar_28[0] = floatValue1 * floatValue4;
    localVar_28[1] = floatValue2 * floatValue4;
    localVar_28[2] = floatValue3 * floatValue4;
  }
  localVar_28[3] = floatValue3 * localVar_34 - floatValue2 * localVar_30;
  localVar_18 = -(floatValue3 * localVar_50[6] - floatValue1 * localVar_30);
  localVar_14 = floatValue2 * localVar_50[6] - floatValue1 * localVar_34;
  localVar_10 = localVar_14 * localVar_28[1] - localVar_18 * localVar_28[2];
  localVar_c = -(localVar_14 * localVar_28[0] - localVar_28[3] * localVar_28[2]);
  localVar_8 = localVar_18 * localVar_28[0] - localVar_28[3] * localVar_28[1];
  if (((localVar_28[3] != 0.0) || (localVar_18 != 0.0)) || (localVar_14 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localVar_28[3] * localVar_28[3] + localVar_18 * localVar_18 + localVar_14 * localVar_14);
    localVar_28[3] = localVar_28[3] * floatValue1;
    localVar_18 = localVar_18 * floatValue1;
    localVar_14 = localVar_14 * floatValue1;
  }
  if (((localVar_10 != 0.0) || (localVar_c != 0.0)) || (localVar_8 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localVar_8 * localVar_8 + localVar_c * localVar_c + localVar_10 * localVar_10);
    localVar_10 = localVar_10 * floatValue1;
    localVar_c = localVar_c * floatValue1;
    localVar_8 = localVar_8 * floatValue1;
  }
  floatPtr6 = localVar_28;
  floatPtr7 = localVar_50;
  for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
    *floatPtr7 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  localVar_2c = 0;
  floatPtr6 = localVar_50;
  for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
    *matrix = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    matrix = matrix + 1;
  }
  return;

}
