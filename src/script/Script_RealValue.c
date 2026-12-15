/*
 * Project I.G.I. (2000) - decompiled function 004B7FE0
 *
 * Name      : Script_RealValue
 * Module    : script
 * Signature : void Script_RealValue(uint32_t *parameter1,double *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_RealValue(uint32_t *parameter1,double *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [4];
  uint8_t *stackUnsignedPointer_8;

  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(*parameter2);
  stackArray_18[3] = *(uint32_t *)((int32_t)parameter2 + 4);
  stackArray_18[0] = stackUnsignedValue_20;
  stackArray_18[2] = *(uint32_t *)parameter2;
  stackUnsignedPointer_8 = &globalData_00567c74;
  unsignedPointer2 = stackArray_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
