/*
 * Project I.G.I. (2000) - decompiled function 004234E0
 *
 * Name      : ControlsMenu_Run
 * Module    : menu
 * Signature : void ControlsMenu_Run(ControlsMenu * controlsMenu)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Run(ControlsMenu * controlsMenu)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  bool byteValue1;
  int32_t keyCount;
  uint32_t string;
  uint32_t type;
  uint32_t * uintPtr5;
  int32_t intValue6;
  int32_t intValue7;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  int32_t stackInt_20;
  int32_t stackInt_1c;
  uint8_t stackBytes_18 [4];
  uint8_t stackBytes_14 [20];

  if (*(char *)(cameraMode + 0x35a) != '\0') {
    ControlsMenu_LoadDefaults((ControlsMenu *)(uintptr_t)(cameraMode));
    *(uint8_t *)(cameraMode + 0x35a) = 0;
  }
  if (*(char *)(cameraMode + 0x359) == '\0') {
    MenuWindow_HitTest((MenuWindow *)(uintptr_t)(cameraMode), (int)(*(uint32_t *)(cameraMode + 0x20)), (int)(*(uint32_t *)(cameraMode + 0x24)), (int)(*(uint32_t *)(cameraMode + 0x28)), (int)(*(uint32_t *)(cameraMode + 0x2c)), (int *)(uintptr_t)(stackBytes_18), (int *)(uintptr_t)(&stackInt_1c));
    if (*(char *)(cameraMode + 0x4b) != '\0') {
      intValue7 = (stackInt_1c - *(int32_t *)(cameraMode + 0x24)) / 0x14 + *(int32_t *)(cameraMode + 0x354);
      *(int32_t *)(cameraMode + 0x35c) = intValue7;
      intValue7 = *(int32_t *)(cameraMode + 0x154 + intValue7 * 4);
      if (intValue7 != 0) {
        string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(cameraMode + 0x44)), (const char *)(uintptr_t)(string_Select_a_key_or_button_0053b8d0));
        Text_SetString((Text *)(uintptr_t)(intValue7), (const char *)(uintptr_t)(string));
      }
      MenuManager_Pause((MenuManager *)(uintptr_t)(*(uint32_t *)(cameraMode + 0x44)));
      *(uint8_t *)(cameraMode + 0x359) = 1;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
    goto label_00423743;
  }
  byteValue1 = false;
  stackUint_24 = globalData_00c28f8c;
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80) == 0) {
    keyCount = Config_GetKeyCount();
    intValue7 = *(int32_t *)(cameraMode + 0x35c);
    intValue6 = 0;
    stackInt_20 = intValue7;
    if (keyCount < 1) goto label_00423743;
    do {
      if (byteValue1) goto label_004235ee;
      Config_GetKey((int)(intValue6), (int *)(uintptr_t)(&stackUint_28), (const char **)(uintptr_t)(0));
      type = (int32_t)stackUint_28 >> 0x1e & 3;
      if (type == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + (stackUint_28 & 0x3fffffff)) & 0x80) != 0)
        goto label_004235be;
      }
      else if ((type == 3) && (stackUint_24 == (stackUint_28 & 0x3fffffff))) {
label_004235be:
        byteValue1 = true;
      }
      if (((stackUint_28 & 0x3fffffff) == 0xdb) || ((stackUint_28 & 0x3fffffff) == 0xdc)) {
        byteValue1 = false;
      }
      intValue6 = intValue6 + 1;
    } while (intValue6 < keyCount);
    if (!byteValue1) goto label_00423743;
label_004235ee:
    keyCount = Config_GetActionCount();
    type = Random_Next((Random *)(uintptr_t)(&globalData_0057bc48));
    Game_DataSymbolLoad(stackBytes_14,string_menu_k0_1d_0053b65c,
                        (int32_t)((type ^ (int32_t)type >> 0x1f) - ((int32_t)type >> 0x1f)) % 7 + 1);
    Sound_PlayName(stackBytes_14,0,0);
    stackUint_28 = *(uint32_t *)(cameraMode + 0x254 + intValue7 * 4);
    stackUint_24 = intValue6 - 1;
    ControlsMenu_SetBinding((ControlsMenu *)(uintptr_t)(cameraMode), (int)(intValue7), (int)(stackUint_24));
    intValue7 = 0;
    if (0 < keyCount) {
      uintPtr5 = (uint32_t *)(cameraMode + 0x254);
      do {
        if ((stackInt_20 != intValue7) && (*uintPtr5 == stackUint_24)) {
          ControlsMenu_SetBinding((ControlsMenu *)(uintptr_t)(cameraMode), (int)(intValue7), (int)(stackUint_28));
        }
        intValue7 = intValue7 + 1;
        uintPtr5 = uintPtr5 + 1;
      } while (intValue7 < keyCount);
    }
    if (!byteValue1) goto label_00423743;
  }
  else {
    ControlsMenu_SetBinding
              ((ControlsMenu *)(uintptr_t)(cameraMode), (int)(*(int32_t *)(cameraMode + 0x35c)), (int)(*(uint32_t *)(cameraMode + 0x254 + *(int32_t *)(cameraMode + 0x35c) * 4)));
    Sound_PlayName(string_menu_cancel_0053b8e8,0,0);
  }
  Keys_Clear();
  MenuManager_Resume((MenuManager *)(uintptr_t)(*(uint32_t *)(cameraMode + 0x44)));
  *(uint8_t *)(cameraMode + 0x359) = 0;
  *(uint32_t *)(cameraMode + 0x35c) = 0xffffffff;
label_00423743:
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(cameraMode);
  return;

}
