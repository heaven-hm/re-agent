/*
 * Project I.G.I. (2000) - decompiled function 004186E0
 *
 * Name      : MenuManager_SetFocus
 * Module    : menu
 * Signature : void MenuManager_SetFocus(MenuManager * mm, int i)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_SetFocus(MenuManager * mm, int i)
{
  rt_native_method_enter(0x004186E0u, "MenuManager_SetFocus", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(mm)), (uint64_t)(uint32_t)(i));
  int32_t minimap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((mm)))));
  int32_t index = (int32_t)(i);
  int32_t intValue1;

  if (*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x38)))) != 0) {
    *((uint8_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((minimap + 0x38)))) + 0x4d)))) = 0;
  }
  *((int32_t *)igi_ptr((uintptr_t)((minimap + 0xc0)))) = index;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x3c + index * 4))));
  *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x38)))) = intValue1;
  if (intValue1 != 0) {
    *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x4d)))) = 1;
  }
  return;

}
