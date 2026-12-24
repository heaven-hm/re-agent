/*
 * Project I.G.I. (2000) - decompiled function 00474F30
 *
 * Name      : StationaryGun_Event14
 * Module    : world
 * Signature : void StationaryGun_Event14(StatGun * statGun, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Event14(StatGun * statGun, int * intPtr)
{
  rt_native_method_enter(0x00474F30u, "StationaryGun_Event14", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statGun))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statGun)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  out[2] = 0u;
  out[1] = 0u;
  out[0] = 0u;
  GuestCodePointer handler = igi_guest_code_pointer(
      0x00A970E0u + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(object + 0x1c)) * 4u);
  uint32_t arguments[1] = { object };
  (void)igi_call_guest(handler, 1u, arguments);
  return;
}
