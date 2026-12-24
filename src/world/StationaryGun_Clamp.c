/*
 * Project I.G.I. (2000) - decompiled function 004748B0
 *
 * Name      : StationaryGun_Clamp
 * Module    : world
 * Signature : void StationaryGun_Clamp(StatGun * statGun)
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

void StationaryGun_Clamp(StatGun * statGun)
{
  rt_native_method_enter(0x004748B0u, "StationaryGun_Clamp", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(statGun)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statGun)))));
  uint32_t angle = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e4))))) * igi_bits_float(0x3c8efa35u));
  if (igi_bits_float(angle) <= igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1f8)))))) {
    uint32_t low_angle = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e0))))) * igi_bits_float(0x3c8efa35u));
    if (igi_bits_float(low_angle) < igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1f8)))))) {
      *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1f8)))) = low_angle;
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1f8)))) = angle;
  }
  angle = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e8))))) * igi_bits_float(0x3c8efa35u));
  if (igi_bits_float(angle) < igi_bits_float(0x40c90fdbu)) {
    uint32_t negative_angle = igi_float_bits(-igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e8))))) * igi_bits_float(0x3c8efa35u));
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1fc))))) < igi_bits_float(negative_angle)) {
      *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1fc)))) = negative_angle;
      return;
    }
    if (igi_bits_float(angle) < igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1fc)))))) {
      *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1fc)))) = angle;
    }
  }
  return;
}
