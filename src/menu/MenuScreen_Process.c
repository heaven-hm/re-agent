/*
 * Project I.G.I. (2000) - decompiled function 00421A70
 *
 * Name      : MenuScreen_Process
 * Module    : menu
 * Signature : void MenuScreen_Process(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_Process(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t stackIntegerValue_8;

  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    unsignedValue1 = MenuManager_FindPic(*(int32_t *)(parameter1 + 0x44),parameter1 + 0x54);
    *(uint32_t *)(parameter1 + 0x94) = unsignedValue1;
    integerValue2 = AppContext_IsUSA();
    if (integerValue2 == 0) {
      unsignedValue1 = MenuManager_FindPic(*(uint32_t *)(parameter1 + 0x44),string_logo_pic_0053b81c);
      *(uint32_t *)(parameter1 + 0x98) = unsignedValue1;
      globalData_0057bc0c = 0;
    }
    else {
      unsignedValue1 = MenuManager_FindPic(*(uint32_t *)(parameter1 + 0x44),string_logo_us_pic_0053b810);
      *(uint32_t *)(parameter1 + 0x98) = unsignedValue1;
      globalData_0057bc0c = 0xc;
    }
    if (*(int32_t *)(parameter1 + 0x98) != 0) {
      integerValue2 = Picture_GetWidth(*(int32_t *)(parameter1 + 0x98));
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND(320.0 - (float)integerValue2 * 0.5);
      *(float *)(*(int32_t *)(parameter1 + 0x98) + 4) = (float)(globalData_0057bc0c + stackIntegerValue_8);
      integerValue2 = Display_GetActiveMode();
      *(float *)(*(int32_t *)(parameter1 + 0x98) + 8) = (float)((*(int32_t *)(integerValue2 + 8) >> 1) + -0xdc);
      *(uint32_t *)(*(int32_t *)(parameter1 + 0x98) + 0x20) = 0;
    }
    if (*(int32_t *)(parameter1 + 0x94) != 0) {
      *(uint32_t *)(*(int32_t *)(parameter1 + 0x94) + 0x20) = 0;
      integerValue2 = Display_GetActiveMode();
      *(float *)(*(int32_t *)(parameter1 + 0x94) + 4) = (float)((*(int32_t *)(integerValue2 + 4) >> 1) + -0x140);
      integerValue2 = Display_GetActiveMode();
      *(float *)(*(int32_t *)(parameter1 + 0x94) + 8) = (float)((*(int32_t *)(integerValue2 + 8) >> 1) + -0xf0);
      unsignedValue1 = Picture_GetWidth(*(uint32_t *)(parameter1 + 0x94));
      *(uint32_t *)(parameter1 + 0x28) = unsignedValue1;
      unsignedValue1 = Picture_GetHeight(*(uint32_t *)(parameter1 + 0x94));
      *(uint32_t *)(parameter1 + 0x2c) = unsignedValue1;
    }
  }
  Script_Isexists(parameter1 + 0xac,parameter1);
  Script_Isexists(parameter1 + 0xfc,parameter1);
  Script_Isexists(parameter1 + 0x14c,parameter1);
  unsignedValue3 = Param_GetChangedEvent();
  unsignedValue4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  return;
}
