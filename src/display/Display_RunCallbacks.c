/*
 * Project I.G.I. (2000) - decompiled function 00491CA0
 *
 * Name      : Display_RunCallbacks
 * Module    : display
 * Signature : void Display_RunCallbacks(DisplayCallback * displayCallback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_RunCallbacks(DisplayCallback * displayCallback)
{
  rt_native_method_enter(0x00491CA0u, "Display_RunCallbacks", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((displayCallback))))));
  uint32_t node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((displayCallback)))));
  /* retail walks the list: `call dword ptr [esi + 4]` with no arguments, then `esi = [esi]` */
  for (; node != 0u; node = *(uint32_t *)igi_ptr((uintptr_t)(node))) {
    GuestCodePointer callback = igi_guest_code_pointer(node + 4u);
    (void)igi_call_guest(callback, 0u, NULL);
  }
  return;

}
