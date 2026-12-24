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
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiStationaryGun)))));
  int32_t limits = *((int32_t *)igi_ptr((uintptr_t)((group + 0x1b8))));

  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x24))))) <= igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))))) {
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc))))) > igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x20)))))) {
      *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))) = *((uint32_t *)igi_ptr((uintptr_t)((limits + 0x20))));
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1bc)))) = *((uint32_t *)igi_ptr((uintptr_t)((limits + 0x24))));
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x28))))) < igi_bits_float(0x40c90fdbu)) {
    uint32_t low_yaw = *((uint32_t *)igi_ptr((uintptr_t)((limits + 0x28)))) ^ 0x80000000u;
    if (igi_bits_float(low_yaw) <= igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0)))))) {
      if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0))))) <= igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((limits + 0x28)))))) {
        return;
      }
      low_yaw = *((uint32_t *)igi_ptr((uintptr_t)((limits + 0x28))));
    }
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x1c0)))) = low_yaw;
  }
  return;
}
