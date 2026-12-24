/*
 * Project I.G.I. (2000) - decompiled function 0046F9D0
 *
 * Name      : AIStationaryGun_Clamp
 * Module    : ai
 * Signature : void AIStationaryGun_Clamp(AIStationaryGun * aiStationaryGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Clamp(AIStationaryGun * aiStationaryGun)
{
  rt_native_method_enter(0x0046F9D0u, "AIStationaryGun_Clamp", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiStationaryGun)));
  uint8_t * group = (uint8_t *)igi_ptr((uintptr_t)aiStationaryGun);
  uint8_t * limits = (uint8_t *)igi_ptr((uintptr_t)*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1b8)))));
  __typeof__(1.0) value = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))));
  __typeof__(1.0) low = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x20)))));
  __typeof__(1.0) high = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x24)))));
  int unordered = igi_nan_cmp(value) || igi_nan_cmp(low) || igi_nan_cmp(high);

  if (high <= value || unordered) {
    if (low < value || unordered) {
      *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))) = igi_float_bits(low);
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))) = igi_float_bits(high);
  }
  __typeof__(1.0) angle = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x28)))));
  __typeof__(1.0) current = igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0)))));
  if (!((angle < 6.283185307179586) || igi_nan_cmp(angle))) {
    return;
  }
  if (current < -angle || igi_nan_cmp(current) || igi_nan_cmp(angle)) {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0)))) = igi_float_bits(-angle);
    return;
  }
  if (angle < current || igi_nan_cmp(current) || igi_nan_cmp(angle)) {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0)))) = igi_float_bits(angle);
  }
  return;

}
