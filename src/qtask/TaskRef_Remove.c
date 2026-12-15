/*
 * Project I.G.I. (2000) - decompiled function 00401B20
 *
 * Name      : TaskRef_Remove
 * Module    : qtask
 * Signature : uint32_t TaskRef_Remove(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskRef_Remove(int32_t *arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;

  if (*arg1 != 0) {
    ptrVal1 = (int32_t *)(*arg1 + 0x18);
    *ptrVal1 = *ptrVal1 + -1;
  }
  globalData_00567c40 = globalData_00567c40 + -1;
  iVal2 = *(int32_t *)(globalData_00567c4c + (int32_t)arg1);
  if (iVal2 != globalData_00567c40) {
    iVal5 = *(int32_t *)(globalData_00567c3c + globalData_00567c40 * 4) * globalData_00567c48 + globalData_00567c38;
    uVal3 = *(uint32_t *)(globalData_00567c3c + iVal2 * 4);
    iVal4 = *(int32_t *)(globalData_00567c4c + iVal5);
    *(uint32_t *)(globalData_00567c3c + iVal2 * 4) = *(uint32_t *)(globalData_00567c3c + iVal4 * 4);
    *(uint32_t *)(globalData_00567c3c + iVal4 * 4) = uVal3;
    *(int32_t *)(globalData_00567c4c + iVal5) = iVal2;
  }
  return;
}
