/*
 * Project I.G.I. (2000) - decompiled function 00417260
 *
 * Name      : MenuManager_Create
 * Module    : menu
 * Signature : void MenuManager_Create(MenuManager * menuManager)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_Create(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t keys;
  int32_t mode;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  float stackFloat_10;
  float stackFloat_c;

  Script_RegisterFunction(string_MenuManager_RequestScreen_005399ac,MenuManager_RequestScreen,minimap,2);
  Script_RegisterFunction(string_MenuManager_LeaveMenus_00539994,MenuManager_LeaveMenus,minimap,2);
  Script_RegisterFunction(string_MenuManager_SetLanguage_0053997c,MenuManager_SetLanguage,minimap,1);
  Script_RegisterFunction(string_MenuManager_PushScreen_00539964,MenuManager_PushScreen,minimap,1);
  Script_RegisterFunction(string_MenuManager_PopScreen_0053994c,MenuManager_PopScreen,minimap,1);
  Script_RegisterFunction(string_MenuManager_ForceUpdateWindow_0053992c,MenuManager_ForceUpdateWindow,minimap,
                     1);
  Script_RegisterFunction(string_MenuManager_ActivatePopupScreen_0053990c,MenuManager_ActivatePopupScreen,
                     minimap,1);
  Script_RegisterFunction(string_MenuManager_DeactivatePopuScreen_005398e8,MenuManager_DeactivatePopuScreen,
                     minimap,0);
  Script_RegisterFunction(string_MenuManager_SetEnabled_005398d0,MenuManager_SetEnabled,minimap,1);
  Script_RegisterConstant((const char *)(uintptr_t)(string_MENUMANAGER_QUIT_005398bc), (int)(10));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MENUMANAGER_QUITTOMAINMENU_005398a0), (int)(0xb));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MENUMANAGER_STARTGAME_00539888), (int)(0xd));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MENUMANAGER_IDLE_00539874), (int)(9));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MENUMANAGER_RESTARTLEVEL_00539858), (int)(0xc));
  *(uint8_t *)(minimap + 0x26be) = 0;
  if (globalData_00c28c61 != '\0') {
    keys = 0;
    if (globalData_00c28f80 != '\0') {
      keys = 3;
    }
    keys = Profile_GetKeys(keys,0x3d4ccccd,0x3b5a740e,0x3b5a740e,0x3e800000,0x3b5a740e,0x3b5a740e,
                            0x3d4ccccd,0x3b5a740e,0x3b5a740e,0x3e800000,0x3b5a740e,0x3b5a740e);
    keys = Profile_GetKeyCount(keys);
    InputPort_Setup((int)((int)(0)), (int)((int)(keys)), (InputBinding *)(uintptr_t)((InputBinding *)0), (int)((int)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
    globalData_00bc20a0 = 1;
  }
  Keys_Install();
  *(uint8_t *)(minimap + 0x26be) = 1;
  stackUint_18 = 0;
  stackUint_14 = 0;
  mode = Display_GetMode();
  stackFloat_10 = (float)*(int32_t *)(mode + 4);
  mode = Display_GetMode();
  stackFloat_c = (float)*(int32_t *)(mode + 8);
  Scene_Init((Scene *)(uintptr_t)(minimap + 0x266c), (int)(1));
  Scene_SetRect((Scene *)(uintptr_t)(minimap + 0x266c), (const float *)(uintptr_t)(&stackUint_18));
  *(uint32_t *)(minimap + 0x20) = 0xffffffff;
  *(uint32_t *)(minimap + 0x24) = 0xffffffff;
  *(uint32_t *)(minimap + 0x30) = 0;
  *(uint32_t *)(minimap + 0x34) = 0;
  *(uint8_t *)(minimap + 0x26bc) = 0;
  *(uint8_t *)(minimap + 0x26bd) = 0;
  *(uint8_t *)(minimap + 0x27cc) = 0;
  *(uint8_t *)(minimap + 0xd4) = 0;
  *(uint32_t *)(minimap + 0x1d4) = 0;
  *(uint32_t *)(minimap + 0x1d8) = 0;
  *(uint32_t *)(minimap + 0x25c) = 0;
  *(uint16_t *)(minimap + 0x2664) = 0;
  *(uint32_t *)(minimap + 0x260) = 0;
  *(uint16_t *)(minimap + 0x2666) = 0;
  *(uint8_t *)(minimap + 0x26bf) = 0;
  *(uint32_t *)(minimap + 0x38) = 0;
  *(uint16_t *)(minimap + 0x2668) = 0;
  keys = Cursor_New((void *)(uintptr_t)(minimap));
  *(uint32_t *)(minimap + 0x27c8) = keys;
  *(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27e8)) = 0;
  return;

}
