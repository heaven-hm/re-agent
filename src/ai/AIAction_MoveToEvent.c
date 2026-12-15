/*
 * Project I.G.I. (2000) - decompiled function 0044D7D0
 *
 * Name      : AIAction_MoveToEvent
 * Module    : ai
 * Signature : void AIAction_MoveToEvent(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void AIAction_MoveToEvent(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint8_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t **unsignedPointerPointer4;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue2 = HumanAI_AllocParam(globalData_005bda58);
  AIEvent_GetPos(integerValue2 + 8);
  unsignedValue1 = Script_GetArgInt(parameter3,0);
  *(uint8_t *)(integerValue2 + 0x24) = unsignedValue1;
  unsignedValue3 = Script_GetArgInt(parameter3,1);
  HumanAI_PushAction(AIMoveToEvent_Start,integerValue2,unsignedValue3);
  stackArrayOfPointers_18[0] = (uint8_t *)0x2;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
