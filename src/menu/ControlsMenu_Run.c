/*
 * Project I.G.I. (2000) - decompiled function 004234E0
 *
 * Name      : ControlsMenu_Run
 * Module    : menu
 * Signature : void ControlsMenu_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Run(int32_t parameter1)
{
  bool byteValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  int32_t stackIntegerValue_20;
  int32_t stackIntegerValue_1c;
  uint8_t stackArray_18 [4];
  uint8_t stackArray_14 [20];

  if (*(char *)(parameter1 + 0x35a) != '\0') {
    ControlsMenu_LoadDefaults(parameter1);
    *(uint8_t *)(parameter1 + 0x35a) = 0;
  }
  if (*(char *)(parameter1 + 0x359) == '\0') {
    MenuWindow_HitTest(parameter1,*(uint32_t *)(parameter1 + 0x20),*(uint32_t *)(parameter1 + 0x24),
                       *(uint32_t *)(parameter1 + 0x28),*(uint32_t *)(parameter1 + 0x2c),stackArray_18,
                       &stackIntegerValue_1c);
    if (*(char *)(parameter1 + 0x4b) != '\0') {
      integerValue7 = (stackIntegerValue_1c - *(int32_t *)(parameter1 + 0x24)) / 0x14 + *(int32_t *)(parameter1 + 0x354);
      *(int32_t *)(parameter1 + 0x35c) = integerValue7;
      integerValue7 = *(int32_t *)(parameter1 + 0x154 + integerValue7 * 4);
      if (integerValue7 != 0) {
        unsignedValue3 = MenuManager_GetString(*(uint32_t *)(parameter1 + 0x44),string_Select_a_key_or_button_0053b8d0);
        Text_SetString(integerValue7,unsignedValue3);
      }
      MenuManager_Pause(*(uint32_t *)(parameter1 + 0x44));
      *(uint8_t *)(parameter1 + 0x359) = 1;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
    goto label_00423743;
  }
  byteValue1 = false;
  stackUnsignedValue_24 = globalData_00c28f8c;
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) {
    integerValue2 = Config_GetKeyCount();
    integerValue7 = *(int32_t *)(parameter1 + 0x35c);
    integerValue6 = 0;
    stackIntegerValue_20 = integerValue7;
    if (integerValue2 < 1) goto label_00423743;
    do {
      if (byteValue1) goto label_004235ee;
      Config_GetKey(integerValue6,&stackUnsignedValue_28,0);
      unsignedValue4 = (int32_t)stackUnsignedValue_28 >> 0x1e & 3;
      if (unsignedValue4 == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + (stackUnsignedValue_28 & 0x3fffffff)) & 0x80) != 0)
        goto label_004235be;
      }
      else if ((unsignedValue4 == 3) && (stackUnsignedValue_24 == (stackUnsignedValue_28 & 0x3fffffff))) {
label_004235be:
        byteValue1 = true;
      }
      if (((stackUnsignedValue_28 & 0x3fffffff) == 0xdb) || ((stackUnsignedValue_28 & 0x3fffffff) == 0xdc)) {
        byteValue1 = false;
      }
      integerValue6 = integerValue6 + 1;
    } while (integerValue6 < integerValue2);
    if (!byteValue1) goto label_00423743;
label_004235ee:
    integerValue2 = Config_GetActionCount();
    unsignedValue4 = Random_Next(&globalData_0057bc48);
    Game_DataSymbolLoad(stackArray_14,string_menu_k0_1d_0053b65c,
                        (int32_t)((unsignedValue4 ^ (int32_t)unsignedValue4 >> 0x1f) - ((int32_t)unsignedValue4 >> 0x1f)) % 7 + 1);
    Sound_PlayName(stackArray_14,0,0);
    stackUnsignedValue_28 = *(uint32_t *)(parameter1 + 0x254 + integerValue7 * 4);
    stackUnsignedValue_24 = integerValue6 - 1;
    ControlsMenu_SetBinding(parameter1,integerValue7,stackUnsignedValue_24);
    integerValue7 = 0;
    if (0 < integerValue2) {
      unsignedPointer5 = (uint32_t *)(parameter1 + 0x254);
      do {
        if ((stackIntegerValue_20 != integerValue7) && (*unsignedPointer5 == stackUnsignedValue_24)) {
          ControlsMenu_SetBinding(parameter1,integerValue7,stackUnsignedValue_28);
        }
        integerValue7 = integerValue7 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      } while (integerValue7 < integerValue2);
    }
    if (!byteValue1) goto label_00423743;
  }
  else {
    ControlsMenu_SetBinding
              (parameter1,*(int32_t *)(parameter1 + 0x35c),
               *(uint32_t *)(parameter1 + 0x254 + *(int32_t *)(parameter1 + 0x35c) * 4));
    Sound_PlayName(string_menu_cancel_0053b8e8,0,0);
  }
  Keys_Clear();
  MenuManager_Resume(*(uint32_t *)(parameter1 + 0x44));
  *(uint8_t *)(parameter1 + 0x359) = 0;
  *(uint32_t *)(parameter1 + 0x35c) = 0xffffffff;
label_00423743:
  unsignedValue4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue4 & 0xffff) * 4))(parameter1);
  return;
}
