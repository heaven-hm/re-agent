/*
 * Project I.G.I. (2000) - decompiled function 004233D0
 *
 * Name      : ControlsMenu_Update
 * Module    : menu
 * Signature : void ControlsMenu_Update(int32_t parameter1,uint32_t parameter2)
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

void ControlsMenu_Update(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  uint32_t stackUnsignedValue_4;

  integerValue1 = Config_GetActionCount();
  if (0 < integerValue1) {
    pointerValue8 = (int32_t *)(parameter1 + 0x154);
    integerValue6 = integerValue1;
    do {
      if (pointerValue8[-0x40] != 0) {
        Text_Free(pointerValue8[-0x40]);
        pointerValue8[-0x40] = 0;
      }
      if (*pointerValue8 != 0) {
        Text_Free(*pointerValue8);
        *pointerValue8 = 0;
      }
      pointerValue8 = pointerValue8 + 1;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
  }
  if (*(int32_t *)(parameter1 + 0x44) == 0) {
    integerValue6 = parameter1;
  }
  else {
    integerValue6 = MenuManager_FindFont(*(int32_t *)(parameter1 + 0x44),string_font1_fnt_0053b574);
  }
  if ((integerValue6 != 0) && (integerValue7 = 0, 0 < integerValue1)) {
    pointerValue8 = (int32_t *)(parameter1 + 0x154);
    do {
      Config_GetAction(integerValue7,0,&stackUnsignedValue_4);
      unsignedValue2 = MenuManager_GetString(*(uint32_t *)(parameter1 + 0x44),stackUnsignedValue_4);
      integerValue3 = Text_New(integerValue6,0,0,unsignedValue2);
      pointerValue8[-0x40] = integerValue3;
      *(uint32_t *)(integerValue3 + 0x20) = 0;
      integerValue3 = Text_New(integerValue6,0,0,&globalData_00567c74);
      *pointerValue8 = integerValue3;
      *(uint32_t *)(integerValue3 + 0x20) = 0;
      integerValue7 = integerValue7 + 1;
      pointerValue8 = pointerValue8 + 1;
    } while (integerValue7 < integerValue1);
  }
  unsignedValue4 = Param_GetChangedEvent();
  unsignedValue5 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (unsignedValue5 & 0xffff)])(parameter1,parameter2);
  return;
}
