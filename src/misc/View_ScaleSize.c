/*
 * Project I.G.I. (2000) - decompiled function 00470F70
 *
 * Name      : View_ScaleSize
 * Module    : misc
 * Signature : void View_ScaleSize(TransContext * transContext, float * floatPtr, const float * floatPtr2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void View_ScaleSize(TransContext * transContext, float * floatPtr, const float * floatPtr2, float floatValue)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(transContext));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * size = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double depth = (double)(floatValue);
  *out = *(float *)(vector + 0x48) * *size * (1.0 / depth);
  out[1] = *(float *)(vector + 0x4c) * size[1] * (1.0 / depth);
  return;

}
