/*
 * Project I.G.I. (2000) - decompiled function 004B6D60
 *
 * Name      : Sprite_SetFixed
 * Module    : render
 * Signature : void Sprite_SetFixed(Sprite * s, int on)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_SetFixed(Sprite * s, int on)
{
  rt_native_method_enter(0x004B6D60u, "Sprite_SetFixed", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)), (uint64_t)(uint32_t)(on));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((s)))));
  int32_t enabled = (int32_t)(on);
  uint32_t * uintPtr1;

  if (enabled == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((text + 8)))) + 4 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((text + 0x14)))) * 0x24)))) =
         *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((text + 8)))) + 4 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((text + 0x14)))) * 0x24)))) &
         0xfffeffff;
    return;
  }
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((text + 8)))) + 4 + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((text + 0x14)))) * 0x24))));
  *uintPtr1 = *uintPtr1 | 0x10000;
  return;

}
