/*
 * Project I.G.I. (2000) - decompiled function 00401B20
 *
 * Name      : TaskRef_Remove
 * Module    : qtask
 * Signature : void TaskRef_Remove(int32_t *parameter1)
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

void TaskRef_Remove(int32_t *parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  if (*parameter1 != 0) {
    pointerValue1 = (int32_t *)(*parameter1 + 0x18);
    *pointerValue1 = *pointerValue1 + -1;
  }
  globalData_00567c40 = globalData_00567c40 + -1;
  integerValue2 = *(int32_t *)(globalData_00567c4c + (int32_t)parameter1);
  if (integerValue2 != globalData_00567c40) {
    integerValue5 = *(int32_t *)(globalData_00567c3c + globalData_00567c40 * 4) * globalData_00567c48 + globalData_00567c38;
    unsignedValue3 = *(uint32_t *)(globalData_00567c3c + integerValue2 * 4);
    integerValue4 = *(int32_t *)(globalData_00567c4c + integerValue5);
    *(uint32_t *)(globalData_00567c3c + integerValue2 * 4) = *(uint32_t *)(globalData_00567c3c + integerValue4 * 4);
    *(uint32_t *)(globalData_00567c3c + integerValue4 * 4) = unsignedValue3;
    *(int32_t *)(globalData_00567c4c + integerValue5) = integerValue2;
  }
  return;
}
