/*
 * Project I.G.I. (2000) - decompiled function 004DA8D0
 *
 * Name      : Light_PushPoint
 * Module    : light
 * Signature : uint32_t Light_PushPoint(uint32_t *arg1, uint32_t *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

uint32_t Light_PushPoint(uint32_t *arg1, uint32_t *arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b04260 < 10) && (globalData_00b03f90 < 0x18)) {
    iVal1 = globalData_00b04260 * 0x28;
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b04260 + 0x10000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    globalData_00b04260 = globalData_00b04260 + 1;
    uPtr3 = (uint32_t *)(&globalData_00b03e00 + iVal1);
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr3 = *arg1;
      arg1 = arg1 + 1;
      uPtr3 = uPtr3 + 1;
    }
    *(uint32_t *)(&globalData_00b03e18 + iVal1) = *arg2;
    *(uint32_t *)(&globalData_00b03e1c + iVal1) = arg2[1];
    *(uint32_t *)(&globalData_00b03e20 + iVal1) = arg2[2];
    *(uint32_t *)(&globalData_00b03e24 + iVal1) = arg3;
  }
  return;
}
