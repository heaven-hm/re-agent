/*
 * Project I.G.I. (2000) - decompiled function 00498410
 *
 * Name      : OffscreenBuffer_SetTarget
 * Module    : render
 * Signature : void OffscreenBuffer_SetTarget(int32_t *parameter1)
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

void OffscreenBuffer_SetTarget(int32_t *parameter1)
{
  globalData_00bcaaa0 = *parameter1;
  globalData_00bcaaa4 = parameter1[1];
  globalData_00bcaac0 = 0;
  globalData_00bcaaa8 = parameter1[2];
  globalData_00bcaac4 = 0;
  _globalData_00bcaac8 = (float)*parameter1;
  _globalData_00bcaacc = (float)parameter1[1];
  return;
}
