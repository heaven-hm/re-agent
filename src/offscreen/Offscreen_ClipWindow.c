/*
 * Project I.G.I. (2000) - decompiled function 00498140
 *
 * Name      : Offscreen_ClipWindow
 * Module    : offscreen
 * Signature : uint32_t Offscreen_ClipWindow(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

uint32_t Offscreen_ClipWindow(int32_t arg1)
{
  if (0.0 <= *(float *)(arg1 + 0xc)) {
    globalData_00bcaac0 = (float)globalData_00bcaaa0;
    if (*(float *)(arg1 + 0xc) <= globalData_00bcaac0) {
      globalData_00bcaac0 = *(float *)(arg1 + 0xc);
    }
  }
  else {
    globalData_00bcaac0 = 0.0;
  }
  if (0.0 <= *(float *)(arg1 + 0x10)) {
    globalData_00bcaac4 = (float)globalData_00bcaaa4;
    if (*(float *)(arg1 + 0x10) <= globalData_00bcaac4) {
      globalData_00bcaac4 = *(float *)(arg1 + 0x10);
    }
  }
  else {
    globalData_00bcaac4 = 0.0;
  }
  if (*(float *)(arg1 + 0xc) <= *(float *)(arg1 + 0x14)) {
    _globalData_00bcaac8 = (float)globalData_00bcaaa0 - *(float *)(arg1 + 0xc);
    if (*(float *)(arg1 + 0x14) <= _globalData_00bcaac8) {
      _globalData_00bcaac8 = *(float *)(arg1 + 0x14);
    }
  }
  else {
    _globalData_00bcaac8 = *(float *)(arg1 + 0xc);
  }
  if (*(float *)(arg1 + 0x10) <= *(float *)(arg1 + 0x18)) {
    _globalData_00bcaacc = (float)globalData_00bcaaa4 - *(float *)(arg1 + 0x10);
    if (*(float *)(arg1 + 0x18) <= _globalData_00bcaacc) {
      _globalData_00bcaacc = *(float *)(arg1 + 0x18);
    }
    return;
  }
  _globalData_00bcaacc = (float)*(uint32_t *)(arg1 + 0x10);
  return;
}
