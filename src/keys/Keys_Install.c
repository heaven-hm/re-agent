/*
 * Project I.G.I. (2000) - decompiled function 0048A710
 *
 * Name      : Keys_Install
 * Module    : keys
 * Signature : uint32_t Keys_Install(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"

uint32_t Keys_Install(void)
{
  globalData_005c8ba0 = 0;
  globalData_005c8ba4 = 0;
  globalData_005c8ba8 = 1;
  AppMain_AddWinProcCallback(Keys_WndProc);
  return 0;
}
