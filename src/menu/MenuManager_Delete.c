/*
 * Project I.G.I. (2000) - decompiled function 00417A20
 *
 * Name      : MenuManager_Delete
 * Module    : menu
 * Signature : void MenuManager_Delete(int32_t parameter1)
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

void MenuManager_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  if (*(char *)(parameter1 + 0x282c) != '\0') {
    Sound_StopAll();
  }
  if (*(char *)(parameter1 + 0x26be) != '\0') {
    Keys_Uninstall();
    *(uint8_t *)(parameter1 + 0x26be) = 0;
  }
  MenuManager_Free(*(uint32_t *)(parameter1 + 0x27c8));
  Menu_LocalMenusystemSound(parameter1);
  Scene_Free(parameter1 + 0x266c);
  unsignedValue3 = globalData_00bcadf8;
  unsignedValue2 = globalData_00bcadf4;
  unsignedValue1 = globalData_00bcadf0;
  if (-1 < *(int32_t *)(parameter1 + 0x26b8)) {
    Display_SetBackgroundColourFn(0,0,0);
    Display_Clear();
    Display_SetBackgroundColourFn(unsignedValue1,unsignedValue2,unsignedValue3);
    Frames_Set(*(uint32_t *)(parameter1 + 0x26b8));
  }
  integerValue4 = Task_GetId(parameter1);
  if (-1 < integerValue4) {
    integerValue4 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  Script_UnregisterSymbol(string_MenuManager_RequestScreen_005399ac);
  Script_UnregisterSymbol(string_MenuManager_LeaveMenus_00539994);
  Script_UnregisterSymbol(string_MenuManager_SetLanguage_0053997c);
  Script_UnregisterSymbol(string_MenuManager_PushScreen_00539964);
  Script_UnregisterSymbol(string_MenuManager_PopScreen_0053994c);
  Script_UnregisterSymbol(string_MenuManager_ForceUpdateWindow_0053992c);
  Script_UnregisterSymbol(string_MenuManager_ActivatePopupScreen_0053990c);
  Script_UnregisterSymbol(string_MenuManager_DeactivatePopuScreen_005398e8);
  Script_UnregisterSymbol(string_MenuManager_SetEnabled_005398d0);
  Script_UnregisterSymbol(string_MENUMANAGER_QUIT_005398bc);
  Script_UnregisterSymbol(string_MENUMANAGER_QUITTOMAINMENU_005398a0);
  Script_UnregisterSymbol(string_MENUMANAGER_IDLE_00539874);
  Script_UnregisterSymbol(string_MENUMANAGER_RESTARTLEVEL_00539858);
  Script_UnregisterSymbol(string_MENUMANAGER_STARTGAME_00539888);
  return;
}
