/*
 * Project I.G.I. (2000) - decompiled function 004215D0
 *
 * Name      : MenuButton_Run
 * Module    : menu
 * Signature : void MenuButton_Run(MenuButton * menuButton)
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

void MenuButton_Run(MenuButton * menuButton)
{
  rt_native_method_enter(0x004215D0u, "MenuButton_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuButton))))));
  int32_t messageBox = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuButton)))));
  MenuWindow_HitTest(((MenuWindow *)igi_ptr((uintptr_t)((messageBox)))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x20))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x24))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x28))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x2c))))), ((int *)igi_ptr((uintptr_t)((0)))), ((int *)igi_ptr((uintptr_t)((0)))));
  return;

}
