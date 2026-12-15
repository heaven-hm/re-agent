/*
 * Project I.G.I. (2000) - decompiled function 0044DBC0
 *
 * Name      : AIFunction_RemoveAlarmActions
 * Module    : ai
 * Signature : void AIFunction_RemoveAlarmActions(uint32_t *parameter1)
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

void AIFunction_RemoveAlarmActions(uint32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue4 = *(int32_t *)(globalData_005bda58 + 0x83c);
  unsignedPointer1 = *(uint32_t **)(globalData_005bda58 + 0x8fc);
  integerValue3 = globalData_005bda58;
  for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(globalData_005bda58 + 0x8fc); unsignedPointer2 != (uint32_t *)0x0;
      unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
    if (unsignedPointer1[2] == integerValue4) {
      HumanAI_EndAction(integerValue3,unsignedPointer1);
      integerValue3 = globalData_005bda58;
    }
    unsignedPointer1 = unsignedPointer2;
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
