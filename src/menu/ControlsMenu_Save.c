/*
 * Project I.G.I. (2000) - decompiled function 00423EB0
 *
 * Name      : ControlsMenu_Save
 * Module    : menu
 * Signature : void ControlsMenu_Save(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Save(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;

  integerValue2 = Config_SetGamma();
  integerValue3 = Config_ValidatePassword();
  integerValue8 = 0;
  if (0 < integerValue3) {
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x254);
    do {
      unsignedValue4 = ControlsMenu_GetKeyValue(*unsignedPointer6);
      integerValue5 = ControlsMenu_FindBinding(integerValue8);
      integerValue5 = integerValue2 + integerValue5 * 0xc;
      integerValue8 = integerValue8 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
      *(uint32_t *)(integerValue5 + 4) = (int32_t)unsignedValue4 >> 0x1e & 3;
      *(uint32_t *)(integerValue5 + 8) = unsignedValue4 & 0x3fffffff;
    } while (integerValue8 < integerValue3);
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue2 = MenuWindow_GetSaveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
