/*
 * Project I.G.I. (2000) - decompiled function 004DA950
 *
 * Name      : Light_PushSpot
 * Module    : light
 * Signature : uint32_t Light_PushSpot(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, uint32_t *arg4, double arg5)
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

uint32_t Light_PushSpot(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, uint32_t *arg4, double arg5)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  long double fVal4;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b0425c < 10) && (globalData_00b03f90 < 0x18)) {
    fVal4 = (long double)fcos((long double)arg5 * (long double)0.5);
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b0425c + 0x20000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    iVal1 = globalData_00b0425c * 0x38;
    uPtr3 = (uint32_t *)(&globalData_00b03fa0 + iVal1);
    globalData_00b0425c = globalData_00b0425c + 1;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr3 = *arg1;
      arg1 = arg1 + 1;
      uPtr3 = uPtr3 + 1;
    }
    *(uint32_t *)(&globalData_00b03fb8 + iVal1) = *arg2;
    *(uint32_t *)(&globalData_00b03fbc + iVal1) = arg2[1];
    *(uint32_t *)(&globalData_00b03fc0 + iVal1) = arg2[2];
    *(uint32_t *)(&globalData_00b03fc4 + iVal1) = arg3;
    *(uint32_t *)(&globalData_00b03fc8 + iVal1) = *arg4;
    *(uint32_t *)(&globalData_00b03fcc + iVal1) = arg4[1];
    *(uint32_t *)(&globalData_00b03fd0 + iVal1) = arg4[2];
    *(float *)(&globalData_00b03fd4 + iVal1) = (float)fVal4;
  }
  return;
}
