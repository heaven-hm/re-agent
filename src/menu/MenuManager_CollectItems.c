/*
 * Project I.G.I. (2000) - decompiled function 004187F0
 *
 * Name      : MenuManager_CollectItems
 * Module    : menu
 * Signature : void MenuManager_CollectItems(MenuManager * menuManager, MenuWindow * menuWindow)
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

void MenuManager_CollectItems(MenuManager * menuManager, MenuWindow * menuWindow)
{
  rt_native_method_enter(0x004187F0u, "MenuManager_CollectItems", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  uint32_t root = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow)))));
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0xc0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0xbc)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x26c2)))) = 1;
  if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))) != 0) {
    MenuManager_AddItems(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), ((Task *)igi_ptr((uintptr_t)((root)))));
  }
  MenuManager_SetFocus(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), (int)(0));
  return;

}
