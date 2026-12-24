/*
 * Project I.G.I. (2000) - decompiled function 00424260
 *
 * Name      : MenuWindow_Changed
 * Module    : menu
 * Signature : void MenuWindow_Changed(MenuWindow * menuWindow, const char * text)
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

void MenuWindow_Changed(MenuWindow * menuWindow, const char * text)
{
  rt_native_method_enter(0x00424260u, "MenuWindow_Changed", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow)))));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  if (((name == (char *)0x0) || (*name == '\0')) && (*((int32_t *)igi_ptr((uintptr_t)((weight + 0x44)))) != 0)) {
    MenuManager_RefreshScreen(((MenuManager *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((weight + 0x44)))))))));
  }
  return;

}
