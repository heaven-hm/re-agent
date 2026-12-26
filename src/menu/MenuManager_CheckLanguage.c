/*
 * Project I.G.I. (2000) - decompiled function 00418790
 *
 * Name      : MenuManager_CheckLanguage
 * Module    : menu
 * Signature : void MenuManager_CheckLanguage(MenuManager * menuManager)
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

void MenuManager_CheckLanguage(MenuManager * menuManager)
{
  rt_native_method_enter(0x00418790u, "MenuManager_CheckLanguage", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(menuManager)));
  uint32_t manager = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  uint32_t previous_language = *(uint32_t *)igi_ptr((uintptr_t)(manager + 0x27e4u));
  uint32_t window = *(uint32_t *)igi_ptr((uintptr_t)(manager + 0x30u));
  uint32_t event_id = (uint32_t)MenuWindow_GetLoadEvent();
  uint32_t slot = event_id * 0x180u + (uint32_t)(uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(window + 0x1cu));
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + slot * 4u);
  if (handler != 0u) {
    uint32_t arguments[1] = { window };
    (void)igi_call_guest(handler, 1u, arguments);
  }
  uint32_t language = (uint32_t)Profile_GetLanguage();
  *(uint32_t *)igi_ptr((uintptr_t)(manager + 0x27e4u)) = language;
  if (language != previous_language)
    MenuManager_Refresh((MenuManager *)igi_ptr((uintptr_t)manager), 1);
  return;
}
