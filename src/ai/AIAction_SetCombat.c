/*
 * Project I.G.I. (2000) - decompiled function 0044DAE0
 *
 * Name      : AIAction_SetCombat
 * Module    : ai
 * Signature : void AIAction_SetCombat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void AIAction_SetCombat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint8_t **unsignedPointerPointer7;
  uint32_t *unsignedPointer8;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue1 = HumanAI_AllocParam(globalData_005bda58);
  integerValue2 = AIEvent_GetCurrent();
  unsignedValue3 = Script_GetArgInt(parameter3,0);
  if (((integerValue2 != 0) && (*(int32_t **)(integerValue2 + 0x2c) != (int32_t *)0x0)) && (**(int32_t **)(integerValue2 + 0x2c) != 0))
  {
    unsignedPointer6 = (uint32_t *)(integerValue2 + 0x10);
    unsignedPointer8 = (uint32_t *)(integerValue1 + 8);
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer8 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    *(uint32_t *)(integerValue1 + 0x24) = 0;
    *(uint32_t *)(integerValue1 + 0x20) = 0;
    if ((*(int32_t **)(integerValue2 + 0x28) != (int32_t *)0x0) && (integerValue5 = **(int32_t **)(integerValue2 + 0x28), integerValue5 != 0)) {
      unsignedValue4 = TaskRef_Add(integerValue5);
      *(uint32_t *)(integerValue1 + 0x20) = unsignedValue4;
    }
    if ((*(int32_t **)(integerValue2 + 0x2c) != (int32_t *)0x0) && (integerValue2 = **(int32_t **)(integerValue2 + 0x2c), integerValue2 != 0)) {
      unsignedValue4 = TaskRef_Add(integerValue2);
      *(uint32_t *)(integerValue1 + 0x24) = unsignedValue4;
    }
    HumanAI_PushAction(AISetCombat_Start,integerValue1,unsignedValue3);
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
