/*
 * Project I.G.I. (2000) - decompiled function 00498B80
 *
 * Name      : Rain_Render
 * Module    : fx
 * Signature : void Rain_Render(Rain * rain)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Render(Rain * rain)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rain));
  int32_t renderMode;
  int32_t current;

  renderMode = Direct3D_GetRenderMode();
  current = RenderMode_GetCurrent();
  if (current == renderMode) {
    if (*(float *)(result + 0x56a8) == 0.0) {
      *(uint8_t *)(result + 0x56ad) = 0;
      return;
    }
    Rain_UpdateGrid((Rain *)(uintptr_t)(result));
    Rain_Draw((Rain *)(uintptr_t)(result));
  }
  return;

}
