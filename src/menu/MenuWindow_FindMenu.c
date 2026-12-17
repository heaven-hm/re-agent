/*
 * Project I.G.I. (2000) - decompiled function 00424220
 *
 * Name      : MenuWindow_FindMenu
 * Module    : menu
 * Signature : void MenuWindow_FindMenu(MenuWindow * w, Task * t)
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

void MenuWindow_FindMenu(MenuWindow * w, Task * t)
{
  rt_native_method_enter(0x00424220u, "MenuWindow_FindMenu", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(w)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((w)))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int16_t type;

  type = MenuManager_GetType();
  if (*((int16_t *)igi_ptr((uintptr_t)((task + 0x1c)))) != type) {
    do {
      task = *((int32_t *)igi_ptr((uintptr_t)((task + 0x14))));
      if (task == 0) {
        *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x44)))) = 0;
        return;
      }
      type = MenuManager_GetType();
    } while (*((int16_t *)igi_ptr((uintptr_t)((task + 0x1c)))) != type);
  }
  *((int32_t *)igi_ptr((uintptr_t)((weight + 0x44)))) = task;
  return;

}
