/*
 * Project I.G.I. (2000) - decompiled function 0047D060
 *
 * Name      : BulletHole_Forward
 * Module    : fx
 * Signature : void BulletHole_Forward(void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Forward(void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x0047D060u, "BulletHole_Forward", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  uint32_t target = *(uint32_t *)igi_ptr((uintptr_t)(task + 0xE130u));

  if (target != 0u) {
    uint32_t event = (uint32_t)QObj_GetEvent();
    uint32_t slotAddress = 0x00A96AE0u +
        ((event & 0xFFu) * 0x180u + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(target + 0x1Cu))) * 4u;
    GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
    if (handler != 0u) {
      uint32_t arguments[2] = { target, argument };
      (void)igi_call_guest(handler, 2u, arguments);
    }
  }
  return;
}
