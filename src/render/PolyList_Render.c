/*
 * Project I.G.I. (2000) - decompiled function 0049A3C0
 *
 * Name      : PolyList_Render
 * Module    : render
 * Signature : void PolyList_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Render(int32_t parameter1)
{
  int32_t *pointerValue1;

  if (*(int32_t *)(parameter1 + 0x9c) != 0) {
    pointerValue1 = (int32_t *)SortRender_Add(PolyList_DrawItem,4,
                                   (float)((long double)globalData_00bcaaf8 *
                                           ((long double)*(double *)(parameter1 + 0x20) -
                                           (long double)_globalData_00bcab08) +
                                          (long double)globalData_00bcaafc *
                                          ((long double)*(double *)(parameter1 + 0x28) -
                                          (long double)_globalData_00bcab10) +
                                          (long double)globalData_00bcab00 *
                                          ((long double)*(double *)(parameter1 + 0x30) -
                                          (long double)_globalData_00bcab18)));
    *pointerValue1 = parameter1;
  }
  return;
}
