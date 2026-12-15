/*
 * Project I.G.I. (2000) - decompiled function 0041A410
 *
 * Name      : MenuUI_Processfont1fnt
 * Module    : menu
 * Signature : void MenuUI_Processfont1fnt(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuUI_Processfont1fnt(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue2 = 0;
      }
      else {
        unsignedValue2 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue3 = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])(unsignedPointer5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(parameter1 + 0x44) != 0) && (integerValue3 = 0, 0 < *(int32_t *)(parameter1 + 0x5c))) {
    integerValue7 = 0;
    do {
      integerValue6 = *(int32_t *)(parameter1 + 0x58) + integerValue7;
      if (*(int32_t *)(integerValue6 + 0x18) == 0) {
        *(uint32_t *)(integerValue6 + 0x20) = *(uint32_t *)(integerValue6 + 0x1c);
      }
      else {
        unsignedValue4 = MenuManager_GetString(*(uint32_t *)(parameter1 + 0x44),*(uint32_t *)(integerValue6 + 0x1c));
        *(uint32_t *)(integerValue6 + 0x20) = unsignedValue4;
      }
      integerValue3 = integerValue3 + 1;
      integerValue7 = integerValue7 + 0x24;
    } while (integerValue3 < *(int32_t *)(parameter1 + 0x5c));
  }
  return;
}
