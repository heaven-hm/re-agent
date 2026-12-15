/*
 * Project I.G.I. (2000) - decompiled function 0044DDF0
 *
 * Name      : AIFunction_SetSecondaryViewLength
 * Module    : ai
 * Signature : void AIFunction_SetSecondaryViewLength(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_SetSecondaryViewLength(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint8_t *stackArrayOfPointers_18 [6];

  floatValue3 = (long double)Script_GetArgReal(parameter3,0);
  *(double *)(globalData_005bda58 + 0xd0) = (double)(floatValue3 * (long double)4096.0);
  integerValue1 = globalData_005bda58;
  if (*(double *)(globalData_005bda58 + 0xd8) < *(double *)(globalData_005bda58 + 0xd0)) {
    *(uint32_t *)(globalData_005bda58 + 0xd8) = *(uint32_t *)(globalData_005bda58 + 0xd0);
    *(uint32_t *)(integerValue1 + 0xdc) = *(uint32_t *)(integerValue1 + 0xd4);
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer2 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
