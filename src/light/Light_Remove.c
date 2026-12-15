/*
 * Project I.G.I. (2000) - decompiled function 004DAAF0
 *
 * Name      : Light_Remove
 * Module    : light
 * Signature : uint32_t Light_Remove(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

uint32_t Light_Remove(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal1 = *(int32_t *)(globalData_00b041f4 + arg1);
  globalData_00b041e8 = globalData_00b041e8 + -1;
  if (iVal1 != globalData_00b041e8) {
    iVal4 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00b041e4 + globalData_00b041e8 * 4)) * globalData_00b041f0 + globalData_00b041e0;
    uVal2 = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00b041e4 + iVal1 * 4));
    iVal3 = *(int32_t *)(globalData_00b041f4 + iVal4);
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00b041e4 + iVal1 * 4)) = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00b041e4 + iVal3 * 4));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00b041e4 + iVal3 * 4)) = uVal2;
    *(int32_t *)(globalData_00b041f4 + iVal4) = iVal1;
  }
  return;
}
