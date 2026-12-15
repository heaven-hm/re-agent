/*
 * Project I.G.I. (2000) - decompiled function 0044D580
 *
 * Name      : AIAction_FireAtNode
 * Module    : ai
 * Signature : void AIAction_FireAtNode(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIAction_FireAtNode(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint8_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t **unsignedPointerPointer4;
  long double floatValue5;
  uint32_t stackUnsignedValue_20;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue2 = HumanAI_AllocParam(globalData_005bda58);
  unsignedValue3 = Script_GetArgInt(parameter3,0);
  *(uint32_t *)(integerValue2 + 8) = unsignedValue3;
  floatValue5 = (long double)Script_GetArgReal(parameter3,1);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue5 * (long double)30.0);
  *(uint32_t *)(integerValue2 + 0xc) = stackUnsignedValue_20;
  floatValue5 = (long double)Script_GetArgReal(parameter3,2);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue5 * (long double)30.0);
  *(uint32_t *)(integerValue2 + 0x10) = stackUnsignedValue_20;
  unsignedValue1 = Script_GetArgInt(parameter3,3);
  *(uint8_t *)(integerValue2 + 0x18) = unsignedValue1;
  unsignedValue3 = Script_GetArgInt(parameter3,4);
  HumanAI_PushAction(AIFireAtNode_Start,integerValue2,unsignedValue3);
  stackArrayOfPointers_18[0] = (uint8_t *)0x5;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x40140000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
