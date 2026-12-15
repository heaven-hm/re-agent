/*
 * Project I.G.I. (2000) - decompiled function 00498B80
 *
 * Name      : Rain_Render
 * Module    : fx
 * Signature : void Rain_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Render(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Direct3D_GetRenderMode();
  integerValue2 = RenderMode_GetCurrent();
  if (integerValue2 == integerValue1) {
    if (*(float *)(parameter1 + 0x56a8) == 0.0) {
      *(uint8_t *)(parameter1 + 0x56ad) = 0;
      return;
    }
    Rain_Update(parameter1);
    Rain_Draw(parameter1);
  }
  return;
}
