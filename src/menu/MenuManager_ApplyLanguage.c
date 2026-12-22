/*
 * Project I.G.I. (2000) - decompiled function 00417520
 *
 * Name      : MenuManager_ApplyLanguage
 * Module    : menu
 * Signature : void MenuManager_ApplyLanguage(MenuManager * menuManager)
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

void MenuManager_ApplyLanguage(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  int32_t intValue1;
  int32_t language;
  int32_t saveEvent;

  language = Profile_GetLanguage();
  intValue1 = *(int32_t *)(minimap + 0x30);
  if (intValue1 != 0) {
    saveEvent = MenuWindow_GetSaveEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[saveEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[saveEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])(intValue1);
    }
  }
  Profile_SetLanguage((int)(*(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27e4))));
  if (*(int32_t *)(uintptr_t)(int64_t)((minimap + 0x27e4)) != language) {
    MenuManager_Refresh((MenuManager *)(uintptr_t)(minimap), (int)(1));
  }
  return;

}
