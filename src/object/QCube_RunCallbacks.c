/*
 * Project I.G.I. (2000) - decompiled function 004D14A0
 *
 * Name      : QCube_RunCallbacks
 * Module    : object
 * Signature : void QCube_RunCallbacks(QCallback * qCallback, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_RunCallbacks(QCallback * qCallback, void * dataPtr)
{
  rt_native_method_enter(0x004D14A0u, "QCube_RunCallbacks", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qCallback))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qCallback)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  /* retail walks the list: `call dword ptr [esi + 4]` with the argument pushed, then `esi = [esi]` */
  for (; node != 0u; node = *(uint32_t *)igi_ptr((uintptr_t)(node))) {
    GuestCodePointer callback = igi_guest_code_pointer(node + 4u);
    uint32_t arguments[1] = { arg };
    (void)igi_call_guest(callback, 1u, arguments);
  }
  return;

}
