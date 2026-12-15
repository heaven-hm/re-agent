/*
 * Project I.G.I. (2000) - decompiled function 00417260
 *
 * Name      : MenuManager_Create
 * Module    : menu
 * Signature : void MenuManager_Create(int32_t parameter1)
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

void MenuManager_Create(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;

  Script_RegisterFunction(string_MenuManager_RequestScreen_005399ac,MenuManager_RequestScreen,parameter1,2);
  Script_RegisterFunction(string_MenuManager_LeaveMenus_00539994,MenuManager_LeaveMenus,parameter1,2);
  Script_RegisterFunction(string_MenuManager_SetLanguage_0053997c,MenuManager_SetLanguage,parameter1,1);
  Script_RegisterFunction(string_MenuManager_PushScreen_00539964,MenuManager_PushScreen,parameter1,1);
  Script_RegisterFunction(string_MenuManager_PopScreen_0053994c,MenuManager_PopScreen,parameter1,1);
  Script_RegisterFunction(string_MenuManager_ForceUpdateWindow_0053992c,MenuManager_ForceUpdateWindow,parameter1,
                     1);
  Script_RegisterFunction(string_MenuManager_ActivatePopupScreen_0053990c,MenuManager_ActivatePopupScreen,
                     parameter1,1);
  Script_RegisterFunction(string_MenuManager_DeactivatePopuScreen_005398e8,MenuManager_DeactivatePopuScreen,
                     parameter1,0);
  Script_RegisterFunction(string_MenuManager_SetEnabled_005398d0,MenuManager_SetEnabled,parameter1,1);
  Script_RegisterConstant(string_MENUMANAGER_QUIT_005398bc,10);
  Script_RegisterConstant(string_MENUMANAGER_QUITTOMAINMENU_005398a0,0xb);
  Script_RegisterConstant(string_MENUMANAGER_STARTGAME_00539888,0xd);
  Script_RegisterConstant(string_MENUMANAGER_IDLE_00539874,9);
  Script_RegisterConstant(string_MENUMANAGER_RESTARTLEVEL_00539858,0xc);
  *(uint8_t *)(parameter1 + 0x26be) = 0;
  if (globalData_00c28c61 != '\0') {
    unsignedValue1 = 0;
    if (globalData_00c28f80 != '\0') {
      unsignedValue1 = 3;
    }
    unsignedValue1 = Profile_GetKeys(unsignedValue1,0x3d4ccccd,0x3b5a740e,0x3b5a740e,0x3e800000,0x3b5a740e,0x3b5a740e,
                            0x3d4ccccd,0x3b5a740e,0x3b5a740e,0x3e800000,0x3b5a740e,0x3b5a740e);
    unsignedValue1 = Profile_GetKeyCount(unsignedValue1);
    InputPort_Setup(0,unsignedValue1);
    globalData_00bc20a0 = 1;
  }
  Keys_Install();
  *(uint8_t *)(parameter1 + 0x26be) = 1;
  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  integerValue2 = Display_GetMode();
  stackFloatValue_10 = (float)*(int32_t *)(integerValue2 + 4);
  integerValue2 = Display_GetMode();
  stackFloatValue_c = (float)*(int32_t *)(integerValue2 + 8);
  Scene_Init(parameter1 + 0x266c,1);
  Scene_SetRect(parameter1 + 0x266c,&stackUnsignedValue_18);
  *(uint32_t *)(parameter1 + 0x20) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x24) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint8_t *)(parameter1 + 0x26bc) = 0;
  *(uint8_t *)(parameter1 + 0x26bd) = 0;
  *(uint8_t *)(parameter1 + 0x27cc) = 0;
  *(uint8_t *)(parameter1 + 0xd4) = 0;
  *(uint32_t *)(parameter1 + 0x1d4) = 0;
  *(uint32_t *)(parameter1 + 0x1d8) = 0;
  *(uint32_t *)(parameter1 + 0x25c) = 0;
  *(uint16_t *)(parameter1 + 0x2664) = 0;
  *(uint32_t *)(parameter1 + 0x260) = 0;
  *(uint16_t *)(parameter1 + 0x2666) = 0;
  *(uint8_t *)(parameter1 + 0x26bf) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(uint16_t *)(parameter1 + 0x2668) = 0;
  unsignedValue1 = Cursor_New(parameter1);
  *(uint32_t *)(parameter1 + 0x27c8) = unsignedValue1;
  *(uint32_t *)(parameter1 + 0x27e0) = 0;
  *(uint32_t *)(parameter1 + 0x27e8) = 0;
  return;
}
