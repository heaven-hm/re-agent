/*
 * Project I.G.I. (2000) - decompiled function 00414A60
 *
 * Name      : Matrix_SetYAxis
 * Module    : core
 * Signature : void Matrix_SetYAxis(float * floatPtr, const Vec3f * dir)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetYAxis(float * floatPtr, const Vec3f * dir)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * direction = (float *)igi_ptr((uintptr_t)(dir));
  float floatValue1;
  float floatValue2;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;

  floatValue1 = direction[2];
  if (direction[2] < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue1 <= 0.95) {
    localVar_2c = direction[1];
    localVar_30 = *direction;
    localVar_18 = localVar_2c - 0.0;
    localVar_28 = direction[2];
    localVar_14 = -(localVar_30 - 0.0);
    if ((localVar_18 == 0.0) && (localVar_14 == 0.0)) {
      floatValue1 = 0.0;
    }
    else {
      floatValue1 = 1.0 / SQRT(localVar_14 * localVar_14 + localVar_18 * localVar_18 + 0.0);
      localVar_18 = localVar_18 * floatValue1;
      localVar_14 = localVar_14 * floatValue1;
      floatValue1 = floatValue1 * 0.0;
    }
    localVar_24 = localVar_28 * localVar_14 - localVar_2c * floatValue1;
    localVar_20 = -(localVar_28 * localVar_18 - localVar_30 * floatValue1);
    localVar_1c = localVar_2c * localVar_18 - localVar_30 * localVar_14;
    if (((localVar_24 != 0.0) || (localVar_20 != 0.0)) || (localVar_1c != 0.0)) {
      floatValue2 = 1.0 / SQRT(localVar_1c * localVar_1c + localVar_20 * localVar_20 + localVar_24 * localVar_24);
      localVar_24 = localVar_24 * floatValue2;
      localVar_20 = localVar_20 * floatValue2;
      localVar_1c = localVar_1c * floatValue2;
    }
  }
  else {
    localVar_30 = *direction;
    localVar_2c = direction[1];
    localVar_28 = direction[2];
    localVar_24 = 0.0;
    localVar_20 = -(localVar_28 - 0.0);
    localVar_1c = localVar_2c - 0.0;
    if ((localVar_20 != 0.0) || (localVar_1c != 0.0)) {
      floatValue1 = 1.0 / SQRT(localVar_1c * localVar_1c + localVar_20 * localVar_20 + 0.0);
      localVar_24 = floatValue1 * 0.0;
      localVar_20 = localVar_20 * floatValue1;
      localVar_1c = localVar_1c * floatValue1;
    }
    localVar_18 = localVar_2c * localVar_1c - localVar_28 * localVar_20;
    localVar_14 = -(localVar_30 * localVar_1c - localVar_28 * localVar_24);
    floatValue1 = localVar_30 * localVar_20 - localVar_2c * localVar_24;
    if (((localVar_18 != 0.0) || (localVar_14 != 0.0)) || (floatValue1 != 0.0)) {
      floatValue2 = 1.0 / SQRT(floatValue1 * floatValue1 + localVar_14 * localVar_14 + localVar_18 * localVar_18);
      localVar_18 = localVar_18 * floatValue2;
      localVar_14 = localVar_14 * floatValue2;
      floatValue1 = floatValue2 * floatValue1;
    }
  }
  matrix[3] = localVar_14;
  *matrix = localVar_18;
  matrix[1] = localVar_30;
  matrix[6] = floatValue1;
  matrix[4] = localVar_2c;
  matrix[7] = localVar_28;
  matrix[2] = localVar_24;
  matrix[5] = localVar_20;
  matrix[8] = localVar_1c;
  return;

}
