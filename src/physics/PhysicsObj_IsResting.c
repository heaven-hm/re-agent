/*
 * Project I.G.I. (2000) - decompiled function 004FC7B0
 *
 * Name      : PhysicsObj_IsResting
 * Module    : physics
 * Signature : int PhysicsObj_IsResting(PhysObj * physObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int PhysicsObj_IsResting(PhysObj * physObj)
{
  rt_native_method_enter(0x004FC7B0u, "PhysicsObj_IsResting", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(physObj)));
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)physObj);
  uint8_t saved = *((uint8_t *)igi_ptr((uintptr_t)((object + 0x690))));

  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x690)))) = 0;
  if (!(0 < *((int32_t *)igi_ptr((uintptr_t)((object + 0x1b8))))) || saved != 0 || *((int32_t *)igi_ptr((uintptr_t)((object + 0x14c)))) != 0) {
    return 0;
  }
  uint8_t * body = (uint8_t *)igi_ptr((uintptr_t)*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1b4)))));
  __typeof__(1.0) pressure = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0xf8)))));
  __typeof__(1.0) pressure_limit = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((body + 0x2cc)))));
  if (!((pressure < pressure_limit) || igi_nan_cmp(pressure) || igi_nan_cmp(pressure_limit))) {
    return 0;
  }
  __typeof__(1.0) x = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x140)))));
  __typeof__(1.0) y = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x13c)))));
  __typeof__(1.0) z = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x138)))));
  __typeof__(1.0) speed_limit = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((body + 0x2d0)))));
  __typeof__(1.0) speed = x * x + y * y + z * z;
  if (!((speed < speed_limit) || igi_nan_cmp(speed) || igi_nan_cmp(speed_limit))) {
    return 0;
  }
  return 1;

}
