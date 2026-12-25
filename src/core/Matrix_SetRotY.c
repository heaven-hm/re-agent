/*
 * Project I.G.I. (2000) - decompiled function 004B3BA0
 *
 * Name      : Matrix_SetRotY
 * Module    : core
 * Signature : void Matrix_SetRotY(Matrix * matrix2, float floatValue)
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

void Matrix_SetRotY(Matrix * matrix2, float floatValue)
{
  rt_native_method_enter(0x004B3BA0u, "Matrix_SetRotY", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)), (uint64_t)(uint32_t)(floatValue));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  __typeof__(1.0) sine = (__typeof__(1.0))fsin((__typeof__(1.0))floatValue);
  __typeof__(1.0) cosine = (__typeof__(1.0))fcos((__typeof__(1.0))floatValue);

  matrix[0] = igi_float_bits((__typeof__(1.0f))cosine);
  matrix[1] = 0;
  matrix[2] = igi_float_bits((__typeof__(1.0f))sine);
  matrix[3] = 0;
  matrix[4] = 0x3f800000u;
  matrix[5] = 0;
  matrix[6] = igi_float_bits((__typeof__(1.0f))(-sine));
  matrix[7] = 0;
  matrix[8] = igi_float_bits((__typeof__(1.0f))cosine);
  matrix[9] = 0;
  return;
}
