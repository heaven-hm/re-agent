/*
 * Project I.G.I. (2000) - decompiled function 004E7030
 *
 * Name      : SoundGraph_Eval
 * Module    : sound
 * Signature : void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundGraph_Eval(float * floatPtr, const float * floatPtr2, float floatValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * graph = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double coordX = (double)(floatValue);
  int32_t intValue1;
  float floatValue2;
  int32_t localVar_8;

  if (1.0 <= coordX) {
    *out = graph[10];
    return;
  }
  if (coordX <= 0.0) {
    *out = *graph;
    return;
  }
  localVar_8 = (int32_t)(int64_t)ROUND(coordX * 10.0);
  intValue1 = localVar_8 + 1;
  floatValue2 = (float)localVar_8 * 0.1;
  if (floatValue2 == coordX) {
    *out = graph[localVar_8];
    return;
  }
  if ((float)intValue1 * 0.1 == coordX) {
    *out = graph[intValue1];
    return;
  }
  *out = (coordX - floatValue2) *
             ((graph[intValue1] - graph[localVar_8]) / ((float)intValue1 * 0.1 - floatValue2)) + graph[localVar_8]
  ;
  return;

}
