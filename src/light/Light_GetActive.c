/*
 * Project I.G.I. (2000) - decompiled function 004DAA20
 *
 * Name      : Light_GetActive
 * Module    : light
 * Signature : uint32_t Light_GetActive(int32_t * count)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

uint32_t Light_GetActive(int32_t * count)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr2 = &globalData_00b04200;
  uintPtr3 = (uint32_t *)(&globalData_00b01a00 + globalData_00b041d0 * 4);
  for (intValue1 = globalData_00b03df0; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  globalData_00b041d0 = globalData_00b041d0 + globalData_00b03df0;
  *count = globalData_00b03df0;
  return 0;
}
