/*
 * Project I.G.I. (2000) - decompiled function 0048F100
 *
 * Name      : AppContext_SetName
 * Module    : core
 * Signature : uint32_t AppContext_SetName(LPCSTR arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t AppContext_SetName(LPCSTR arg1)
{
  globalData_005c8bd4 = arg1;
  if (globalData_005c8bc4 != (HWND)0x0) {
    SetWindowTextA(globalData_005c8bc4,arg1);
  }
  return;
}
