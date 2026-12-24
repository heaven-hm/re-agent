/*
 * Project I.G.I. (2000) - decompiled function 00419090
 *
 * Name      : MenuManager_RefreshScreen
 * Module    : menu
 * Signature : void MenuManager_RefreshScreen(MenuManager * menuManager)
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

void MenuManager_RefreshScreen(MenuManager * menuManager)
{
  rt_native_method_enter(0x00419090u, "MenuManager_RefreshScreen", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))) != 0) {
    MenuManager_ArrangeWindow(((MenuManager *)igi_ptr((uintptr_t)((minimap)))), ((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x30)))))))));
  }
  return;

}
