/*
 * Project I.G.I. (2000) - decompiled function 0046FB60
 *
 * Name      : AIStationaryGun_CanSee
 * Module    : ai
 * Signature : void AIStationaryGun_CanSee(AIStationaryGun * g, DetectQuery * q)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_CanSee(AIStationaryGun * g, DetectQuery * q)
{
  rt_native_method_enter(0x0046FB60u, "AIStationaryGun_CanSee", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(q)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  uint8_t * quat = (uint8_t *)igi_ptr((uintptr_t)(q));
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((quat + 8))));
  if ((((intValue1 == group) || (intValue1 == *((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))))) ||
      (*((int32_t *)igi_ptr((uintptr_t)((quat + 0xc)))) == group)) ||
     ((*((int32_t *)igi_ptr((uintptr_t)((quat + 0xc)))) == *((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))) || (intValue1 == *((int32_t *)igi_ptr((uintptr_t)((group + 0x130)))))))
     ) {
    *quat = 0;
    return;
  }
  *quat = 1;
  return;

}
