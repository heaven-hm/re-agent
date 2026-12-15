/*
 * Project I.G.I. (2000) - decompiled function 005274D0
 *
 * Name      : Dirlight_SetTime
 * Module    : render
 * Signature : uint32_t Dirlight_SetTime(double arg1)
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

uint32_t Dirlight_SetTime(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal2 = 0;
  if (0 < globalData_00ba1e08) {
    do {
      iVal1 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00ba1e04 + iVal2 * 4) * globalData_00ba1e10 + globalData_00ba1e00));
      if (arg1 != *(float *)(iVal1 + 0x5c)) {
        *(float *)(iVal1 + 0x5c) = arg1;
        Dirlight_Update(iVal1);
      }
      iVal2 = iVal2 + 1;
    } while (iVal2 < globalData_00ba1e08);
  }
  return;
}
