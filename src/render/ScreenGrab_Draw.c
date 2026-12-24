/*
 * Project I.G.I. (2000) - decompiled function 004EE5E0
 *
 * Name      : ScreenGrab_Draw
 * Module    : render
 * Signature : void ScreenGrab_Draw(ScreenGrab * screenGrab)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_Draw(ScreenGrab * screenGrab)
{
  rt_native_method_enter(0x004EE5E0u, "ScreenGrab_Draw", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((screenGrab))))));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((screenGrab)))));
  char active;

  active = ScreenGrab_IsActive();
  if (active != '\0') {
    ScreenGrab_Save(((char *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((group + 0x20)))))))));
  }
  return;

}
