/*
 * Project I.G.I. (2000) - decompiled function 004B3C20
 *
 * Name      : Matrix_SetScale
 * Module    : core
 * Signature : void Matrix_SetScale(Matrix * matrix2, float floatValue, float floatValue2, float floatValue3)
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

void Matrix_SetScale(Matrix * matrix2, float floatValue, float floatValue2, float floatValue3)
{
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  uint32_t scaleX = (uint32_t)(floatValue);
  uint32_t scaleY = (uint32_t)(floatValue2);
  uint32_t size = (uint32_t)(floatValue3);
  matrix[4] = scaleY;
  *matrix = scaleX;
  matrix[8] = size;
  matrix[1] = 0;
  matrix[2] = 0;
  matrix[3] = 0;
  matrix[5] = 0;
  matrix[6] = 0;
  matrix[7] = 0;
  matrix[9] = 0;
  return;

}
