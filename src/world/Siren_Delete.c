/*
 * Project I.G.I. (2000) - decompiled function 00449330
 *
 * Name      : Siren_Delete
 * Module    : world
 * Signature : void Siren_Delete(Siren * siren)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_Delete(Siren * siren)
{
  rt_native_method_enter(0x00449330u, "Siren_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(siren)));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((siren)))));
  uint32_t type;

  type = ExplodeObject_GetType();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a976e0u + ((type & 0xffff) * 4)); uint32_t arguments[1] = { text }; (void)igi_call_guest(handler, 1u, arguments); }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((text + 0x278)))));
  return;

}
