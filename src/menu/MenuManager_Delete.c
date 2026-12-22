/*
 * Project I.G.I. (2000) - decompiled function 00417A20
 *
 * Name      : MenuManager_Delete
 * Module    : menu
 * Signature : void MenuManager_Delete(MenuManager * menuManager)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_Delete(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t deactivateEvent;

  if (*(char *)(minimap + 0x282c) != '\0') {
    Sound_StopAll();
  }
  if (*(char *)(minimap + 0x26be) != '\0') {
    Keys_Uninstall();
    *(uint8_t *)(minimap + 0x26be) = 0;
  }
  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(minimap + 0x27c8)));
  MenuManager_FreeResources((MenuManager *)(uintptr_t)(minimap));
  Scene_Free((Scene *)(uintptr_t)(minimap + 0x266c));
  uintValue3 = globalData_00bcadf8;
  uintValue2 = globalData_00bcadf4;
  uintValue1 = globalData_00bcadf0;
  if (-1 < *(int32_t *)(minimap + 0x26b8)) {
    Display_SetClearColor(0,0,0);
    Display_Clear();
    Display_SetClearColor(uintValue1,uintValue2,uintValue3);
    FramesSet((int)(*(uint32_t *)(minimap + 0x26b8)));
  }
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(minimap));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(minimap + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(minimap + 0x1c)])(minimap);
    }
  }
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_RequestScreen_005399ac));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_LeaveMenus_00539994));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_SetLanguage_0053997c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_PushScreen_00539964));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_PopScreen_0053994c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_ForceUpdateWindow_0053992c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_ActivatePopupScreen_0053990c));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_DeactivatePopuScreen_005398e8));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MenuManager_SetEnabled_005398d0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MENUMANAGER_QUIT_005398bc));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MENUMANAGER_QUITTOMAINMENU_005398a0));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MENUMANAGER_IDLE_00539874));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MENUMANAGER_RESTARTLEVEL_00539858));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_MENUMANAGER_STARTGAME_00539888));
  return;

}
