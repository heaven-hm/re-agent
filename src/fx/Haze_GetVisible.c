/*
 * Project I.G.I. (2000) - decompiled function 004DA180
 *
 * Name      : Haze_GetVisible
 * Module    : fx
 * Signature : uint32_t Haze_GetVisible(uint32_t *arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Haze_GetVisible(uint32_t *arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  iVal1 = globalData_00a5e300 * 4;
  *arg1 = &globalData_00a546bc + iVal1;
  uPtr3 = &globalData_00a54694;
  uPtr4 = (uint32_t *)(&globalData_00a546bc + iVal1);
  for (iVal2 = globalData_00a5e2fc; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  *arg2 = globalData_00a5e2fc;
  globalData_00a5e300 = globalData_00a5e300 + globalData_00a5e2fc;
  return;
}
