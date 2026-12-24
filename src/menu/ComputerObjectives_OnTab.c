/*
 * Project I.G.I. (2000) - decompiled function 00469030
 *
 * Name      : ComputerObjectives_OnTab
 * Module    : menu
 * Signature : void ComputerObjectives_OnTab(ComputerItem * computerItem, int * intPtr)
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

void ComputerObjectives_OnTab(ComputerItem * computerItem, int * intPtr)
{
  rt_native_method_enter(0x00469030u, "ComputerObjectives_OnTab", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t item = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerItem)))));
  int32_t * itemId = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t pressed;

  pressed = ComputerMenu_GetPressed();
  if ((pressed & 0x10) != 0) {
    if (*itemId == 1) {
      ComputerMenu_SetScreen((int)(1));
    }
    else if (*itemId == 2) {
      ComputerMenu_SetScreen((int)(3));
      return;
    }
  }
  return;

}
