/*
 * Project I.G.I. (2000) - decompiled function 00417790
 *
 * Name      : MenuManager_LeaveMenus
 * Module    : menu
 * Signature : void MenuManager_LeaveMenus(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_LeaveMenus(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue2 = Script_GetArgInt(parameter3,0);
  integerValue3 = Script_GetArgInt(parameter3,1);
  characterValue1 = LevelFlow_IsFailed();
  integerValue4 = 6;
  if ((characterValue1 == '\0') || (integerValue3 != 9)) {
    *(uint32_t *)(parameter2 + 0x20) = unsignedValue2;
    *(uint32_t *)(parameter2 + 0x28) = 6;
    *(int32_t *)(parameter2 + 0x2c) = integerValue3;
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
