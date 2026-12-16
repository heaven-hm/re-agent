/*
 * Project I.G.I. (2000) - decompiled function 00497D40
 *
 * Name      : TransContext_Shutdown
 * Module    : render
 * Signature : void TransContext_Shutdown(void)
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

void TransContext_Shutdown(void)
{
  RenderMode_DeleteMethod((int)(globalData_006e5ba8));
  RenderMode_DeleteMethod((int)(globalData_006e5ba4));
  globalData_00543a68 = 0xffffffff;
  TransContext_Invalidate();
  return;

}
