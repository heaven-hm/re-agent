/*
 * Project I.G.I. (2000) - decompiled function 00418FE0
 *
 * Name      : MenuManager_FocusItem
 * Module    : menu
 * Signature : void MenuManager_FocusItem(MenuManager * menuManager, MenuWindow * menuWindow)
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

void MenuManager_FocusItem(MenuManager * menuManager, MenuWindow * menuWindow)
{
  rt_native_method_enter(0x00418FE0u, "MenuManager_FocusItem", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow)))));
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((minimap + 0xbc))))) {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((minimap + 0x3c))));
    while (*ptrVal2 != item) {
      intValue1 = intValue1 + 1;
      ptrVal2 = ptrVal2 + 1;
      if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0xbc)))) <= intValue1) {
        return;
      }
    }
    if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0xc0)))) != intValue1) {
      MenuManager_SetFocus(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), (int)(intValue1));
      Sound_PlayName(string_menu_high_00539a70,0,0);
    }
  }
  return;

}
