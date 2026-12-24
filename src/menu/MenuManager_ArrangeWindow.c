/*
 * Project I.G.I. (2000) - decompiled function 00417660
 *
 * Name      : MenuManager_ArrangeWindow
 * Module    : menu
 * Signature : void MenuManager_ArrangeWindow(MenuManager * menuManager, Task * task)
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

void MenuManager_ArrangeWindow(MenuManager * menuManager, Task * task)
{
  rt_native_method_enter(0x00417660u, "MenuManager_ArrangeWindow", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))));
  uint32_t window = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));

  if (window != 0u) {
    uint32_t arrangeEvent = (uint32_t)MenuWindow_GetArrangeEvent();
    uint32_t slotAddress = 0x00A96AE0u +
        (arrangeEvent * 0x180u + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(window + 0x1c))) * 4u;
    GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
    uint32_t arguments[1] = { window };
    (void)igi_call_guest(handler, 1u, arguments);
  }
  return;
}
