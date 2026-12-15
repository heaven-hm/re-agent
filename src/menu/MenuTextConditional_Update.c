/*
 * Project I.G.I. (2000) - decompiled function 00420640
 *
 * Name      : MenuTextConditional_Update
 * Module    : menu
 * Signature : void MenuTextConditional_Update(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.308, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuTextConditional_Update(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  long double floatValue10;
  uint32_t stackUnsignedValue_8;

  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue4 = MenuManager_FindFont(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x94);
    unsignedValue5 = MenuManager_FindSprite(*(uint32_t *)(parameter1 + 0x44),string_glow_spr_0053b758);
    *(uint32_t *)(parameter1 + 0x20c) = unsignedValue5;
    if (*(int32_t *)(parameter1 + 0x114) != 0) {
      Text_Free(*(int32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x114) = 0;
    }
    if (integerValue4 != 0) {
      integerValue6 = Display_GetActiveMode();
      integerValue6 = *(int32_t *)(integerValue6 + 4);
      integerValue1 = *(int32_t *)(parameter1 + 0x20);
      integerValue7 = Display_GetActiveMode();
      integerValue7 = *(int32_t *)(integerValue7 + 8);
      integerValue2 = *(int32_t *)(parameter1 + 0x24);
      unsignedValue5 = Menu_LocalSS(*(uint32_t *)(parameter1 + 0x44),parameter1 + 0x54);
      integerValue4 = Text_New(integerValue4,(float)((integerValue6 >> 1) + -0x140 + integerValue1),
                       (float)((integerValue7 >> 1) + -0xf0 + integerValue2),unsignedValue5);
      *(int32_t *)(parameter1 + 0x114) = integerValue4;
      *(uint32_t *)(integerValue4 + 0x20) = 0;
      unsignedValue5 = Text_GetWidth(*(uint32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x28) = unsignedValue5;
      unsignedValue5 = Text_GetHeight(*(uint32_t *)(parameter1 + 0x114));
      *(uint32_t *)(parameter1 + 0x2c) = unsignedValue5;
    }
  }
  Script_Isexists((int32_t *)(parameter1 + 0x11c),parameter1);
  integerValue4 = parameter1 + 0x16c;
  Script_Isexists(integerValue4,parameter1);
  integerValue6 = parameter1 + 0x1bc;
  Script_Isexists(integerValue6,parameter1);
  if (*(int32_t *)(parameter1 + 0x11c) != 0) {
    *(uint8_t *)(parameter1 + 0x4c) = 1;
  }
  characterValue3 = VarString_HasExpr(integerValue4);
  if (characterValue3 != '\0') {
    floatValue10 = (long double)VarString_EvalReal(integerValue4,parameter1);
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(parameter1 + 0x210) = stackUnsignedValue_8;
    *(char *)(parameter1 + 0x4c) = (char)(int64_t)ROUND(floatValue10);
  }
  characterValue3 = VarString_HasExpr(integerValue6);
  if (characterValue3 != '\0') {
    floatValue10 = (long double)VarString_EvalReal(integerValue6,parameter1);
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(parameter1 + 0x214) = stackUnsignedValue_8;
  }
  unsignedValue8 = Param_GetChangedEvent();
  unsignedValue9 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (unsignedValue9 & 0xffff)])(parameter1,parameter2);
  return;
}
