/*
 * Project I.G.I. (2000) - decompiled function 004191F0
 *
 * Name      : MenuLoader_Create
 * Module    : menu
 * Signature : void MenuLoader_Create(MenuLoader * menuLoader)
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

void MenuLoader_Create(MenuLoader * menuLoader)
{
  rt_native_method_enter(0x004191F0u, "MenuLoader_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuLoader))))));
  int32_t model = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuLoader)))));
  *((uint8_t *)igi_ptr((uintptr_t)((model + 0x20)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((model + 0x121)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((model + 0x120)))) = 0;
  return;

}
