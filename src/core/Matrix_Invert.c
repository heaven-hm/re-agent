/*
 * Project I.G.I. (2000) - decompiled function 004B4390
 *
 * Name      : Matrix_Invert
 * Module    : core
 * Signature : void Matrix_Invert(Matrix * matrix2, const Matrix * matrix3)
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

void Matrix_Invert(Matrix * matrix2, const Matrix * matrix3)
{
  float * out = (float *)igi_ptr((uintptr_t)(matrix2));
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix3));
  float floatValue1;
  int32_t intValue2;
  float * floatPtr3;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  floatValue1 = 1.0 / ((((matrix[6] * matrix[5] * matrix[1] +
                   matrix[3] * matrix[7] * matrix[2] + matrix[8] * matrix[4] * *matrix) -
                  matrix[5] * matrix[7] * *matrix) - matrix[8] * matrix[3] * matrix[1]) -
                matrix[6] * matrix[4] * matrix[2]);
  localVar_28[0] = (matrix[8] * matrix[4] - matrix[5] * matrix[7]) * floatValue1;
  localVar_28[1] = -((matrix[8] * matrix[3] - matrix[6] * matrix[5]) * floatValue1);
  localVar_28[2] = (matrix[3] * matrix[7] - matrix[6] * matrix[4]) * floatValue1;
  localVar_28[3] = -((matrix[8] * matrix[1] - matrix[2] * matrix[7]) * floatValue1);
  localVar_18 = (matrix[8] * *matrix - matrix[6] * matrix[2]) * floatValue1;
  localVar_14 = -((*matrix * matrix[7] - matrix[6] * matrix[1]) * floatValue1);
  localVar_10 = (matrix[5] * matrix[1] - matrix[2] * matrix[4]) * floatValue1;
  localVar_c = -((matrix[5] * *matrix - matrix[3] * matrix[2]) * floatValue1);
  localVar_4 = (int32_t)matrix[9] + 1;
  localVar_8 = (matrix[4] * *matrix - matrix[3] * matrix[1]) * floatValue1;
  floatPtr3 = localVar_28;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    out = out + 1;
  }
  return;

}
