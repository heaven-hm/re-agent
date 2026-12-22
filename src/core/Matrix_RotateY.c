/*
 * Project I.G.I. (2000) - decompiled function 004B3640
 *
 * Name      : Matrix_RotateY
 * Module    : core
 * Signature : void Matrix_RotateY(Matrix * matrix2, const Matrix * matrix3, float floatValue)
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

void Matrix_RotateY(Matrix * matrix2, const Matrix * matrix3, float floatValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(matrix2));
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix3));
  uint32_t valueA = (uint32_t)(floatValue);
  int32_t intValue1;
  float * floatPtr2;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  Matrix_SetRotY((Matrix *)(uintptr_t)(&localVar_50), (float)(valueA));
  localVar_28[0] = localVar_44 * matrix[1] + localVar_38 * matrix[2] + localVar_50 * *matrix;
  localVar_28[1] = localVar_40 * matrix[1] + localVar_34 * matrix[2] + localVar_4c * *matrix;
  localVar_28[2] = localVar_3c * matrix[1] + localVar_30 * matrix[2] + localVar_48 * *matrix;
  localVar_28[3] = localVar_44 * matrix[4] + localVar_38 * matrix[5] + localVar_50 * matrix[3];
  localVar_18 = localVar_40 * matrix[4] + localVar_34 * matrix[5] + localVar_4c * matrix[3];
  localVar_14 = localVar_3c * matrix[4] + localVar_30 * matrix[5] + localVar_48 * matrix[3];
  localVar_10 = localVar_44 * matrix[7] + localVar_38 * matrix[8] + localVar_50 * matrix[6];
  localVar_c = localVar_40 * matrix[7] + localVar_34 * matrix[8] + localVar_4c * matrix[6];
  localVar_4 = (int32_t)matrix[9] + 1 + localVar_2c;
  localVar_8 = localVar_3c * matrix[7] + localVar_30 * matrix[8] + localVar_48 * matrix[6];
  floatPtr2 = localVar_28;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    out = out + 1;
  }
  return;

}
