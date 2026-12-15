/*
 * Project I.G.I. (2000) - decompiled function 004234E0
 *
 * Name      : ControlsMenu_Run
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Run(int32_t arg1)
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

uint32_t ControlsMenu_Run(int32_t arg1)
{
  bool bVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t stackU_28;
  uint32_t stackU_24;
  int32_t stackI_20;
  int32_t stackI_1c;
  uint8_t stackArr_18 [4];
  uint8_t stackArr_14 [20];

  if (*(char *)(arg1 + 0x35a) != '\0') {
    ControlsMenu_LoadDefaults(arg1);
    *(uint8_t *)(arg1 + 0x35a) = 0;
  }
  if (*(char *)(arg1 + 0x359) == '\0') {
    MenuWindow_HitTest(arg1,*(uint32_t *)(arg1 + 0x20),*(uint32_t *)(arg1 + 0x24),
                       *(uint32_t *)(arg1 + 0x28),*(uint32_t *)(arg1 + 0x2c),stackArr_18,
                       &stackI_1c);
    if (*(char *)(arg1 + 0x4b) != '\0') {
      iVal7 = (stackI_1c - *(int32_t *)(arg1 + 0x24)) / 0x14 + *(int32_t *)(arg1 + 0x354);
      *(int32_t *)(arg1 + 0x35c) = iVal7;
      iVal7 = *(int32_t *)(arg1 + 0x154 + iVal7 * 4);
      if (iVal7 != 0) {
        uVal3 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),string_Select_a_key_or_button_0053b8d0);
        Text_SetString(iVal7,uVal3);
      }
      MenuManager_Pause(*(uint32_t *)(arg1 + 0x44));
      *(uint8_t *)(arg1 + 0x359) = 1;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
    goto label_00423743;
  }
  bVal1 = false;
  stackU_24 = globalData_00c28f8c;
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) {
    iVal2 = Config_GetKeyCount();
    iVal7 = *(int32_t *)(arg1 + 0x35c);
    iVal6 = 0;
    stackI_20 = iVal7;
    if (iVal2 < 1) goto label_00423743;
    do {
      if (bVal1) goto label_004235ee;
      Config_GetKey(iVal6,&stackU_28,0);
      uVal4 = (int32_t)stackU_28 >> 0x1e & 3;
      if (uVal4 == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + (stackU_28 & 0x3fffffff)) & 0x80) != 0)
        goto label_004235be;
      }
      else if ((uVal4 == 3) && (stackU_24 == (stackU_28 & 0x3fffffff))) {
label_004235be:
        bVal1 = true;
      }
      if (((stackU_28 & 0x3fffffff) == 0xdb) || ((stackU_28 & 0x3fffffff) == 0xdc)) {
        bVal1 = false;
      }
      iVal6 = iVal6 + 1;
    } while (iVal6 < iVal2);
    if (!bVal1) goto label_00423743;
label_004235ee:
    iVal2 = Config_GetActionCount();
    uVal4 = Random_Next(&globalData_0057bc48);
    Game_DataSymbolLoad(stackArr_14,string_menu_k0_1d_0053b65c,
                        (int32_t)((uVal4 ^ (int32_t)uVal4 >> 0x1f) - ((int32_t)uVal4 >> 0x1f)) % 7 + 1);
    Sound_PlayName(stackArr_14,0,0);
    stackU_28 = *(uint32_t *)(arg1 + 0x254 + iVal7 * 4);
    stackU_24 = iVal6 - 1;
    ControlsMenu_SetBinding(arg1,iVal7,stackU_24);
    iVal7 = 0;
    if (0 < iVal2) {
      uPtr5 = (uint32_t *)(arg1 + 0x254);
      do {
        if ((stackI_20 != iVal7) && (*uPtr5 == stackU_24)) {
          ControlsMenu_SetBinding(arg1,iVal7,stackU_28);
        }
        iVal7 = iVal7 + 1;
        uPtr5 = uPtr5 + 1;
      } while (iVal7 < iVal2);
    }
    if (!bVal1) goto label_00423743;
  }
  else {
    ControlsMenu_SetBinding
              (arg1,*(int32_t *)(arg1 + 0x35c),
               *(uint32_t *)(arg1 + 0x254 + *(int32_t *)(arg1 + 0x35c) * 4));
    Sound_PlayName(string_menu_cancel_0053b8e8,0,0);
  }
  Keys_Clear();
  MenuManager_Resume(*(uint32_t *)(arg1 + 0x44));
  *(uint8_t *)(arg1 + 0x359) = 0;
  *(uint32_t *)(arg1 + 0x35c) = 0xffffffff;
label_00423743:
  uVal4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal4 & 0xffff) * 4))(arg1);
  return;
}
