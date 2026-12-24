/*
 * Project I.G.I. (2000) - decompiled function 004E90C0
 *
 * Name      : FadeOut_SetRect
 * Module    : fadeout
 * Signature : void FadeOut_SetRect(FadeOut * fade_out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_SetRect(FadeOut * fade_out)
{
  int32_t fade_object = (int32_t)igi_guest_addr((const void *)(fade_out));
  uint32_t rect_x1;
  uint32_t rect_y1;
  uint32_t rect_x2;
  uint32_t rect_y2;

  rect_x1 = globalData_00bcabb8;
  rect_y1 = globalData_00bcabbc;
  rect_x2 = _globalData_00bcabc0;
  rect_y2 = _globalData_00bcabc4;
  Scene_SetRect((Scene *)(uintptr_t)(fade_object + 0x30), (const float *)(uintptr_t)(&rect_x1));
  return;

}
