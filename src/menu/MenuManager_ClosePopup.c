/*
 * Project I.G.I. (2000) - decompiled function 00418940
 *
 * Name      : MenuManager_ClosePopup
 * Module    : menu
 * Signature : void MenuManager_ClosePopup(MenuManager * menuManager)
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

void MenuManager_ClosePopup(MenuManager * menuManager)
{
  rt_native_method_enter(0x00418940u, "MenuManager_ClosePopup", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x34)))) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x34)))) = 0;
    if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))) != 0) {
      MenuManager_ArrangeWindow(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), ((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))))))));
      MenuManager_CollectItems(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), ((MenuWindow *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))))))));
    }
  }
  return;

}
