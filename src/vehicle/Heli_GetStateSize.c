/*
 * Project I.G.I. (2000) - decompiled function 00432BD0
 *
 * Name      : Heli_GetStateSize
 * Module    : vehicle
 * Signature : void Heli_GetStateSize(Heli * heli, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_GetStateSize(Heli * heli, int * intPtr)
{
  rt_native_method_enter(0x00432BD0u, "Heli_GetStateSize", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heli))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t handle = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heli)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  *out = 0x78;
  return;

}
