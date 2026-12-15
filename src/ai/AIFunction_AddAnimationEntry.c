/*
 * Project I.G.I. (2000) - decompiled function 0044EBB0
 *
 * Name      : AIFunction_AddAnimationEntry
 * Module    : ai
 * Signature : void AIFunction_AddAnimationEntry(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void AIFunction_AddAnimationEntry(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  long double floatValue4;
  uint8_t *stackArrayOfPointers_18 [6];

  if (*(int32_t *)(globalData_005bda58 + 0x3b64) < 5) {
    unsignedValue1 = Script_GetArgInt(parameter3,0);
    *(uint32_t *)(*(int32_t *)(globalData_005bda58 + 0x3b64) * 0x10 + 0x3b08 + globalData_005bda58) = unsignedValue1;
    floatValue4 = (long double)Script_GetArgReal(parameter3,1);
    stackArrayOfPointers_18[0] = (uint8_t *)0x2;
    stackArrayOfPointers_18[2] = (uint8_t *)0x0;
    stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
    stackArrayOfPointers_18[4] = &globalData_00567c74;
    *(double *)((*(int32_t *)(globalData_005bda58 + 0x3b64) + 0x3b1) * 0x10 + globalData_005bda58) = (double)floatValue4;
    *(int32_t *)(globalData_005bda58 + 0x3b64) = *(int32_t *)(globalData_005bda58 + 0x3b64) + 1;
    unsignedPointerPointer3 = stackArrayOfPointers_18;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *parameter1 = *unsignedPointerPointer3;
      unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  Warning_Show(string_Maximum_number_of_animation_entr_0053da7c,5);
  Script_GetArgInt(parameter3,0);
  Script_GetArgReal(parameter3,1);
  stackArrayOfPointers_18[0] = (uint8_t *)0x2;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
