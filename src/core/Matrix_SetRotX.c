/*
 * Project I.G.I. (2000) - decompiled function 004B3B60
 *
 * Name      : Matrix_SetRotX
 * Module    : core
 * Signature : void Matrix_SetRotX(Matrix * matrix2, float floatValue)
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

void Matrix_SetRotX(Matrix * matrix2, float floatValue)
{
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  double valueA = (double)(floatValue);
  long double floatValue1;
  long double floatValue2;

  floatValue1 = (long double)fsin((long double)valueA);
  *matrix = 0x3f800000;
  matrix[1] = 0;
  matrix[2] = 0;
  matrix[3] = 0;
  matrix[6] = 0;
  matrix[9] = 0;
  floatValue2 = (long double)fcos((long double)valueA);
  matrix[4] = (float)floatValue2;
  matrix[5] = (float)-floatValue1;
  matrix[8] = (float)floatValue2;
  matrix[7] = (float)floatValue1;
  return;

}
