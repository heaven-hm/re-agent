/*
 * Project I.G.I. (2000) - decompiled function 0044D960
 *
 * Name      : AIAction_KickGrenade
 * Module    : ai
 * Signature : void AIAction_KickGrenade(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void AIAction_KickGrenade(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint8_t **unsignedPointerPointer7;
  uint32_t *unsignedPointer8;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue1 = AIEvent_GetCurrent();
  unsignedValue2 = Script_GetArgInt(parameter3,0);
  if (**(int32_t **)(integerValue1 + 0x28) != 0) {
    integerValue3 = HumanAI_AllocParam(globalData_005bda58);
    unsignedPointer6 = (uint32_t *)(integerValue1 + 0x10);
    unsignedPointer8 = (uint32_t *)(integerValue3 + 8);
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer8 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    unsignedValue4 = TaskRef_Add(**(uint32_t **)(integerValue1 + 0x28));
    *(uint32_t *)(integerValue3 + 0x28) = unsignedValue4;
    HumanAI_PushAction(AIKickGrenade_Start,integerValue3,unsignedValue2);
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer7 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer7;
    unsignedPointerPointer7 = unsignedPointerPointer7 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
