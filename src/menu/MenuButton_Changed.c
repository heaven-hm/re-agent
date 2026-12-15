/*
 * Project I.G.I. (2000) - decompiled function 00421550
 *
 * Name      : MenuButton_Changed
 * Module    : menu
 * Signature : void MenuButton_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuButton_Changed(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;

  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue1 = MenuManager_FindSprite(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x54);
    *(int32_t *)(parameter1 + 0x94) = integerValue1;
    if (integerValue1 == 0) {
      *(uint32_t *)(parameter1 + 0x28) = 0;
      *(uint32_t *)(parameter1 + 0x2c) = 0;
    }
    else {
      unsignedValue2 = Sprite_Width(integerValue1);
      *(uint32_t *)(parameter1 + 0x28) = unsignedValue2;
      unsignedValue2 = Sprite_Height(integerValue1);
      *(uint32_t *)(parameter1 + 0x2c) = unsignedValue2;
    }
  }
  unsignedValue3 = Param_GetChangedEvent();
  unsignedValue4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  return;
}
