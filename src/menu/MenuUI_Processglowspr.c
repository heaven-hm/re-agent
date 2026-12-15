/*
 * Project I.G.I. (2000) - decompiled function 00420F40
 *
 * Name      : MenuUI_Processglowspr
 * Module    : menu
 * Signature : void MenuUI_Processglowspr(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.182, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuUI_Processglowspr(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;

  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue3 = MenuManager_FindFont(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x94);
    unsignedValue4 = MenuManager_FindSprite(*(uint32_t *)(parameter1 + 0x44),string_glow_spr_0053b758);
    *(uint32_t *)(parameter1 + 0x16c) = unsignedValue4;
    if (*(int32_t *)(parameter1 + 0x114) != 0) {
      Text_Free(*(int32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x114) = 0;
    }
    if (integerValue3 != 0) {
      integerValue5 = Display_GetActiveMode();
      integerValue5 = *(int32_t *)(integerValue5 + 4);
      integerValue1 = *(int32_t *)(parameter1 + 0x20);
      integerValue6 = Display_GetActiveMode();
      integerValue6 = *(int32_t *)(integerValue6 + 8);
      integerValue2 = *(int32_t *)(parameter1 + 0x24);
      unsignedValue4 = Menu_LocalSS(*(uint32_t *)(parameter1 + 0x44),parameter1 + 0x54);
      integerValue3 = Text_New(integerValue3,(float)((integerValue5 >> 1) + -0x140 + integerValue1),
                       (float)((integerValue6 >> 1) + -0xf0 + integerValue2),unsignedValue4);
      *(int32_t *)(parameter1 + 0x114) = integerValue3;
      *(uint32_t *)(integerValue3 + 0x20) = 0;
      unsignedValue4 = Text_GetWidth(*(uint32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x28) = unsignedValue4;
      unsignedValue4 = Text_GetHeight(*(uint32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x2c) = unsignedValue4;
    }
  }
  Script_Isexists((int32_t *)(parameter1 + 0x11c),parameter1);
  if (*(int32_t *)(parameter1 + 0x11c) != 0) {
    *(uint8_t *)(parameter1 + 0x4c) = 1;
  }
  unsignedValue7 = Param_GetChangedEvent();
  unsignedValue8 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (unsignedValue8 & 0xffff)])(parameter1,parameter2);
  return;
}
