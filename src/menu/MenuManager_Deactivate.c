/*
 * Project I.G.I. (2000) - decompiled function 00418AA0
 *
 * Name      : MenuManager_Deactivate
 * Module    : menu
 * Signature : void MenuManager_Deactivate(MenuManager * menuManager)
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

void MenuManager_Deactivate(MenuManager * menuManager)
{
  rt_native_method_enter(0x00418AA0u, "MenuManager_Deactivate", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  if (*((char *)igi_ptr((uintptr_t)((minimap + 0x26bd)))) != '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((minimap + 0x26bd)))) = 0;
  }
  return;

}
