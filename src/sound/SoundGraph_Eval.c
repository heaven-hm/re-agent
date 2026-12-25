/*
 * Project I.G.I. (2000) - decompiled function 004E7030
 *
 * Name      : SoundGraph_Eval
 * Module    : sound
 * Signature : void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * graph = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  __typeof__(1.0) coordX = (__typeof__(1.0))(floatValue);

  if (1.0 <= coordX) {
    *out = graph[10];
    return;
  }
  if (coordX <= 0.0) {
    *out = graph[0];
    return;
  }
  int32_t localVar_8 = (int32_t)(int64_t)ROUND(coordX * 10.0);
  int32_t intValue1 = localVar_8 + 1;
  __typeof__(1.0) lower = (__typeof__(1.0))((__typeof__(1.0f))localVar_8 * (__typeof__(1.0f))0.1);
  __typeof__(1.0) upper = (__typeof__(1.0))((__typeof__(1.0f))intValue1 * (__typeof__(1.0f))0.1);
  if (lower == coordX) {
    *out = graph[localVar_8];
    return;
  }
  if (upper == coordX) {
    *out = graph[intValue1];
    return;
  }
  __typeof__(1.0) bottom = (__typeof__(1.0))igi_bits_float(graph[localVar_8]);
  __typeof__(1.0) top = (__typeof__(1.0))igi_bits_float(graph[intValue1]);
  *out = igi_float_bits((__typeof__(1.0f))((coordX - lower) * ((top - bottom) / (upper - lower)) + bottom));
  return;
}
