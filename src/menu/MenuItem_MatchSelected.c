/*
 * Project I.G.I. (2000) - decompiled function 00505A60
 *
 * Name      : MenuItem_MatchSelected
 * Module    : menu
 * Signature : void MenuItem_MatchSelected(MenuItem * menuItem, MenuItemSearch * menuItemSearch)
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

void MenuItem_MatchSelected(MenuItem * menuItem, MenuItemSearch * menuItemSearch)
{
  rt_native_method_enter(0x00505A60u, "MenuItem_MatchSelected", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemSearch))))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItem)))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemSearch)))));
  if (*((char *)igi_ptr((uintptr_t)((item + 0x4e)))) != '\0') {
    *((int32_t *)igi_ptr((uintptr_t)((text + 4)))) = item;
  }
  return;

}
