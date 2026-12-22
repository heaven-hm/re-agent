/*
 * Project I.G.I. (2000) - decompiled function 0043F8A0
 *
 * Name      : Wire_IsSloped
 * Module    : render
 * Signature : char Wire_IsSloped(Wire * wire)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

char Wire_IsSloped(Wire * wire)
{
  double weight = (double)igi_guest_addr((const void *)(wire));
  uint16_t extraOutVar;
  uint3 uintValue1;
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [4];
  uint8_t localVar_28 [40];

  Wire_GetMatrix((Matrix *)(uintptr_t)(localVar_28), (Wire *)(uintptr_t)(weight));
  Matrix_GetEuler((const Matrix *)(uintptr_t)(localVar_28), (float *)(uintptr_t)(&weight), (float *)(uintptr_t)(localVar_2c), (float *)(uintptr_t)(localVar_30));
  if (weight < 0.0) {
    weight = -weight;
  }
  uintValue1 = (uint3)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(weight < 0.034906585) << 8 | (uint16_t)igi_nan_cmp(weight) << 10 |
                           (uint16_t)(weight == 0.034906585) << 0xe) & 0xFFFFULL))) >> 8);
  if (weight < 0.034906585 || (weight == 0.034906585) != 0) {
    return (char)((uint32_t)uintValue1 << 8);
  }
  return (char)(((uint32_t)(((uint64_t)(uintValue1) << 8) | ((uint64_t)(1) & 0xFFULL))));

}
