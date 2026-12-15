/*
 * Project I.G.I. (2000) - decompiled function 00417880
 *
 * Name      : MenuManager_ForceUpdateWindow
 * Module    : menu
 * Signature : void MenuManager_ForceUpdateWindow(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void MenuManager_ForceUpdateWindow(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint8_t **unsignedPointerPointer4;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue1 = Script_GetArgInt(parameter3,0);
  integerValue2 = Task_FindById(unsignedValue1);
  if (integerValue2 != 0) {
    integerValue3 = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2);
    }
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
