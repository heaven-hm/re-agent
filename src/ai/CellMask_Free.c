/*
 * Project I.G.I. (2000) - decompiled function 004E54E0
 *
 * Name      : CellMask_Free
 * Module    : ai
 * Signature : void CellMask_Free(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void CellMask_Free(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue1 = *(int32_t *)(*parameter1 + globalData_00b019f4);
  globalData_00b019e8 = globalData_00b019e8 + -1;
  if (integerValue1 != globalData_00b019e8) {
    integerValue4 = *(int32_t *)(globalData_00b019e4 + globalData_00b019e8 * 4) * globalData_00b019f0 + globalData_00b019e0;
    unsignedValue2 = *(uint32_t *)(globalData_00b019e4 + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_00b019f4 + integerValue4);
    *(uint32_t *)(globalData_00b019e4 + integerValue1 * 4) = *(uint32_t *)(globalData_00b019e4 + integerValue3 * 4);
    *(uint32_t *)(globalData_00b019e4 + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_00b019f4 + integerValue4) = integerValue1;
  }
  Mem_Free(parameter1);
  return;
}
