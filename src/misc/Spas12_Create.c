/*
 * Project I.G.I. (2000) - decompiled function 00472CA0
 *
 * Name      : Spas12_Create
 * Module    : misc
 * Signature : void Spas12_Create(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Spas12_Create(Gun * gun)
{
  rt_native_method_enter(0x00472CA0u, "Spas12_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gun)));
  uint32_t gun_addr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint32_t gun_type = (uint32_t)Gun_GetType() & 0xffffu;
  GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + gun_type * 4u);
  uint32_t arguments[2] = { gun_addr, 0u };

  (void)igi_call_guest(handler, 2u, arguments);
  for (uint32_t word = 0; word < 4u; word++) {
    *(uint32_t *)igi_ptr((uintptr_t)(gun_addr + 0x104u + word * 4u)) =
        *(uint32_t *)igi_ptr((uintptr_t)(0x00540394u + word * 4u));
  }
  *(uint8_t *)igi_ptr((uintptr_t)(gun_addr + 0x114u)) = *(uint8_t *)igi_ptr((uintptr_t)0x005403a4u);
  return;

}
