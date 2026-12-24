/*
 * Project I.G.I. (2000) - decompiled function 0043B110
 *
 * Name      : Radio_Delete
 * Module    : radio
 * Signature : void Radio_Delete(Radio * radio)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Delete(Radio * radio)
{
  rt_native_method_enter(0x0043B110u, "Radio_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(radio)));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((radio)))));
  uint32_t type;

  type = ExplodeObject_GetType();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a976e0u + ((type & 0xffff) * 4)); uint32_t arguments[1] = { result }; (void)igi_call_guest(handler, 1u, arguments); }
  if (*((int32_t *)igi_ptr((uintptr_t)((result + 0x238)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((result + 0x238)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((result + 0x238)))) = 0;
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((result + 0x244)))));
  return;

}
