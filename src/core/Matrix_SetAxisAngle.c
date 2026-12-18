/*
 * Project I.G.I. (2000) - decompiled function 004B3EF0
 *
 * Name      : Matrix_SetAxisAngle
 * Module    : core
 * Signature : void Matrix_SetAxisAngle(Matrix * matrix2, const Vec3f * vec3F, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetAxisAngle(Matrix * matrix2, const Vec3f * vec3F, float floatValue)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(matrix2));
  float * axis = (float *)igi_ptr((uintptr_t)(vec3F));
  double angle = (double)(floatValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  long double floatValue10;

  floatValue10 = (long double)fsin((long double)angle * (long double)0.5);
  floatValue1 = (float)(floatValue10 * (long double)*axis);
  floatValue2 = (float)(floatValue10 * (long double)axis[1]);
  floatValue3 = (float)(floatValue10 * (long double)axis[2]);
  floatValue10 = (long double)fcos((long double)angle * (long double)0.5);
  floatValue5 = floatValue2 * floatValue1 + floatValue2 * floatValue1;
  floatValue6 = floatValue3 * floatValue1 + floatValue3 * floatValue1;
  floatValue4 = (float)(floatValue10 * (long double)floatValue1 + floatValue10 * (long double)floatValue1);
  floatValue7 = floatValue2 * floatValue2 + floatValue2 * floatValue2;
  floatValue8 = floatValue3 * floatValue2 + floatValue3 * floatValue2;
  floatValue2 = (float)(floatValue10 * (long double)floatValue2 + floatValue10 * (long double)floatValue2);
  floatValue9 = floatValue3 * floatValue3 + floatValue3 * floatValue3;
  floatValue10 = floatValue10 * (long double)floatValue3 + floatValue10 * (long double)floatValue3;
  *matrix = (1.0 - floatValue7) - floatValue9;
  matrix[1] = (float)((long double)floatValue5 - floatValue10);
  matrix[2] = floatValue2 + floatValue6;
  matrix[3] = (float)(floatValue10 + (long double)floatValue5);
  floatValue1 = 1.0 - (floatValue1 * floatValue1 + floatValue1 * floatValue1);
  matrix[4] = floatValue1 - floatValue9;
  matrix[5] = floatValue8 - floatValue4;
  matrix[9] = 0.0;
  matrix[6] = floatValue6 - floatValue2;
  matrix[7] = floatValue8 + floatValue4;
  matrix[8] = floatValue1 - floatValue7;
  return;

}
