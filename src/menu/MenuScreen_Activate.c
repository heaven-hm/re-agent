/*
 * Project I.G.I. (2000) - decompiled function 00422190
 *
 * Name      : MenuScreen_Activate
 * Module    : menu
 * Signature : void MenuScreen_Activate(MenuScreen * menuScreen)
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

void MenuScreen_Activate(MenuScreen * menuScreen)
{
  rt_native_method_enter(0x00422190u, "MenuScreen_Activate", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(menuScreen)));
  int32_t milliseconds = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuScreen)))));
  uint8_t * stackBytes_100 = igi_guest_ptr(scratch_alloc(128u, 4u));
  uint8_t * stackBytes_80 = igi_guest_ptr(scratch_alloc(128u, 4u));

  if (*((int32_t *)igi_ptr((uintptr_t)((milliseconds + 0x1a0)))) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((milliseconds + 0x1a0)))) = 1;
    Task_GetName(((char *)igi_ptr((uintptr_t)((stackBytes_100)))), ((Task *)igi_ptr((uintptr_t)((milliseconds)))));
    Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_80))),string_s_nUserData_0053b828,stackBytes_100);
    Script_RegisterInt2(((const char *)igi_ptr((uintptr_t)((stackBytes_80)))), ((int *)igi_ptr((uintptr_t)((milliseconds + 0x19c)))));
  }
  return;

}
