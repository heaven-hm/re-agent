/*
 * Project I.G.I. (2000) - decompiled function 004B0F30
 *
 * Name      : RenderMode_Select
 * Module    : render
 * Signature : void RenderMode_Select(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderMode_Select(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  if (parameter1 != globalData_00a94a64) {
    globalData_00a94a64 = parameter1;
    unsignedPointer2 = &globalData_00a950a0 + parameter1 * 0x82;
    unsignedPointer3 = &globalData_00a94e80;
    for (integerValue1 = 0x82; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *unsignedPointer3 = *unsignedPointer2;
      unsignedPointer2 = unsignedPointer2 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
  }
  return;
}
