/*
 * Project I.G.I. (2000) - decompiled function 00417590
 *
 * Name      : MenuManager_Refresh
 * Module    : menu
 * Signature : void MenuManager_Refresh(MenuManager * menuManager, int intValue)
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

void MenuManager_Refresh(MenuManager * menuManager, int intValue)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  int32_t all = (int32_t)(intValue);
  int32_t * ptrVal1;
  uint32_t uintValue2;
  int32_t updateTextEvent;
  int32_t updateTextEvent2;
  uint32_t * uintPtr5;

  if (all == 0) {
    updateTextEvent = *(int32_t *)(minimap + 0x30);
    updateTextEvent2 = MenuWindow_GetUpdateTextEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[updateTextEvent2 * 0x180 + (uint32_t)*(uint16_t *)(updateTextEvent + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[updateTextEvent2 * 0x180 + (uint32_t)*(uint16_t *)(updateTextEvent + 0x1c)])(updateTextEvent);
    }
  }
  else {
    uintPtr5 = *(uint32_t **)(minimap + 8);
    if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr5;
        if (ptrVal1 == (int32_t *)0x0) {
          uintValue2 = 0;
        }
        else {
          uintValue2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        updateTextEvent = MenuWindow_GetUpdateTextEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr5 != (uint32_t *)0x0);
      MenuManager_ArrangeWindow((MenuManager *)(uintptr_t)(minimap), (Task *)(uintptr_t)(*(uint32_t *)(minimap + 0x30)));
      return;
    }
  }
  MenuManager_ArrangeWindow((MenuManager *)(uintptr_t)(minimap), (Task *)(uintptr_t)(*(uint32_t *)(minimap + 0x30)));
  return;

}
