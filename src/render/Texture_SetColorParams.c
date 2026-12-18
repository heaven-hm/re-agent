/*
 * Project I.G.I. (2000) - decompiled function 004B2720
 *
 * Name      : Texture_SetColorParams
 * Module    : render
 * Signature : void Texture_SetColorParams(const float * floatPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Texture_SetColorParams(const float * floatPtr)
{
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = &globalData_00943b20;
  for (intValue1 = 7; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *param;
    param = param + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
