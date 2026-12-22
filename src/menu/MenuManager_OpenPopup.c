/*
 * Project I.G.I. (2000) - decompiled function 004188B0
 *
 * Name      : MenuManager_OpenPopup
 * Module    : menu
 * Signature : void MenuManager_OpenPopup(MenuManager * menuManager)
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

void MenuManager_OpenPopup(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  int32_t byId;
  int32_t loadEvent;

  byId = Task_FindById((int)(*(uint32_t *)(minimap + 0x24)));
  *(int32_t *)(minimap + 0x34) = byId;
  if (byId != 0) {
    loadEvent = MenuWindow_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])(byId);
    }
    MenuManager_ArrangeWindow((MenuManager *)(uintptr_t)(minimap), (Task *)(uintptr_t)(*(uint32_t *)(minimap + 0x34)));
    MenuManager_CollectItems((MenuManager *)(uintptr_t)(minimap), (MenuWindow *)(uintptr_t)(*(uint32_t *)(minimap + 0x34)));
    *(uint8_t *)(minimap + 0x27cd) = 0;
    *(uint8_t *)(minimap + 0x27ce) = 0;
    *(uint8_t *)(minimap + 0x27cc) = 0;
    *(uint8_t *)(minimap + 0x27cf) = 1;
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(minimap + 0x34) + 0x1c) * 4))
              (*(int32_t *)(minimap + 0x34));
    *(uint8_t *)(minimap + 0x27cf) = 0;
  }
  return;

}
