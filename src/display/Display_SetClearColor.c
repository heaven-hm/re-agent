/*
 * Project I.G.I. (2000) - decompiled function 00491E70
 *
 * Name      : Display_SetClearColor
 * Module    : display
 * Signature : uint32_t Display_SetClearColor(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_SetClearColor(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  globalData_00bcadf0 = arg1 & 0xff;
  globalData_00bcadf4 = arg2 & 0xff;
  globalData_00bcadf8 = arg3 & 0xff;
  return;
}
