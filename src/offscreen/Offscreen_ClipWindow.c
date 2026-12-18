/*
 * Project I.G.I. (2000) - decompiled function 00498140
 *
 * Name      : Offscreen_ClipWindow
 * Module    : offscreen
 * Signature : void Offscreen_ClipWindow(ClipWindowPrim * clipWindowPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_ClipWindow(ClipWindowPrim * clipWindowPrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(clipWindowPrim));
  if (0.0 <= *(float *)(param + 0xc)) {
    globalData_00bcaac0 = (float)globalData_00bcaaa0;
    if (*(float *)(param + 0xc) <= globalData_00bcaac0) {
      globalData_00bcaac0 = *(float *)(param + 0xc);
    }
  }
  else {
    globalData_00bcaac0 = 0.0;
  }
  if (0.0 <= *(float *)(param + 0x10)) {
    globalData_00bcaac4 = (float)globalData_00bcaaa4;
    if (*(float *)(param + 0x10) <= globalData_00bcaac4) {
      globalData_00bcaac4 = *(float *)(param + 0x10);
    }
  }
  else {
    globalData_00bcaac4 = 0.0;
  }
  if (*(float *)(param + 0xc) <= *(float *)(param + 0x14)) {
    _globalData_00bcaac8 = (float)globalData_00bcaaa0 - *(float *)(param + 0xc);
    if (*(float *)(param + 0x14) <= _globalData_00bcaac8) {
      _globalData_00bcaac8 = *(float *)(param + 0x14);
    }
  }
  else {
    _globalData_00bcaac8 = *(float *)(param + 0xc);
  }
  if (*(float *)(param + 0x10) <= *(float *)(param + 0x18)) {
    _globalData_00bcaacc = (float)globalData_00bcaaa4 - *(float *)(param + 0x10);
    if (*(float *)(param + 0x18) <= _globalData_00bcaacc) {
      _globalData_00bcaacc = *(float *)(param + 0x18);
    }
    return;
  }
  _globalData_00bcaacc = (float)*(uint32_t *)(param + 0x10);
  return;

}
