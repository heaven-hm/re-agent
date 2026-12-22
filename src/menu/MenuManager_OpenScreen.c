/*
 * Project I.G.I. (2000) - decompiled function 00418710
 *
 * Name      : MenuManager_OpenScreen
 * Module    : menu
 * Signature : void MenuManager_OpenScreen(MenuManager * menuManager, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_OpenScreen(MenuManager * menuManager, int intValue, int intValue2)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t screen = (uint32_t)(intValue);
  int32_t checkLanguage = (int32_t)(intValue2);
  int32_t byId;

  *(uint32_t *)(minimap + 0x20) = screen;
  byId = Task_FindById((int)(screen));
  *(int32_t *)(minimap + 0x30) = byId;
  if (byId != 0) {
    MenuManager_ArrangeWindow((MenuManager *)(uintptr_t)(minimap), (Task *)(uintptr_t)(byId));
    if (checkLanguage != 0) {
      MenuManager_CheckLanguage((MenuManager *)(uintptr_t)(minimap));
    }
    MenuManager_CollectItems((MenuManager *)(uintptr_t)(minimap), (MenuWindow *)(uintptr_t)(*(uint32_t *)(minimap + 0x30)));
    *(uint8_t *)(minimap + 0x27cd) = 0;
    *(uint8_t *)(minimap + 0x27ce) = 0;
    *(uint8_t *)(minimap + 0x27cc) = 0;
    *(uint8_t *)(minimap + 0x27cf) = 1;
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(minimap + 0x30) + 0x1c) * 4))
              (*(int32_t *)(minimap + 0x30));
    *(uint8_t *)(minimap + 0x27cf) = 0;
  }
  return;

}
