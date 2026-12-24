/*
 * Project I.G.I. (2000) - decompiled function 004205F0
 *
 * Name      : MenuTextConditional_Delete
 * Module    : menu
 * Signature : void MenuTextConditional_Delete(MenuTextConditional * menuTextConditional)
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

void MenuTextConditional_Delete(MenuTextConditional * menuTextConditional)
{
  rt_native_method_enter(0x004205F0u, "MenuTextConditional_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuTextConditional))))));
  int32_t material = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuTextConditional)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((material + 0x114)))) != 0) {
    Text_Free(((Text *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((material + 0x114)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((material + 0x114)))) = 0;
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((material + 0x11c)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((material + 0x16c)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((material + 0x1bc)))));
  return;

}
