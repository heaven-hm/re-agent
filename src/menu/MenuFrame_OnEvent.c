/*
 * Project I.G.I. (2000) - decompiled function 00422640
 *
 * Name      : MenuFrame_OnEvent
 * Module    : menu
 * Signature : void MenuFrame_OnEvent(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuFrame_OnEvent(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  uint8_t stackArray_40 [64];

  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue1 = 0;
    unsignedPointer5 = (uint32_t *)(parameter1 + 0x94);
    do {
      integerValue1 = integerValue1 + 1;
      Game_DataSymbolLoad(stackArray_40,string_s_d_spr_0053b848,parameter1 + 0x54,integerValue1);
      unsignedValue2 = MenuManager_FindSprite(*(uint32_t *)(parameter1 + 0x44),stackArray_40);
      *unsignedPointer5 = unsignedValue2;
      unsignedPointer5 = unsignedPointer5 + 1;
    } while (integerValue1 < 8);
  }
  unsignedValue3 = Param_GetChangedEvent();
  unsignedValue4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  return;
}
