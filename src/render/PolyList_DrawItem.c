/*
 * Project I.G.I. (2000) - decompiled function 0049A390
 *
 * Name      : PolyList_DrawItem
 * Module    : render
 * Signature : void PolyList_DrawItem(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_DrawItem(uint32_t *parameter1)
{
  uint8_t stackArray_10 [4];
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_c = globalData_00c311bc;
  stackUnsignedValue_4 = *parameter1;
  Primitive_Draw(stackArray_10);
  return;
}
