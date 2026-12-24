/*
 * Project I.G.I. (2000) - decompiled function 00489E30
 *
 * Name      : Human_ResetDamage
 * Module    : human
 * Signature : void Human_ResetDamage(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_ResetDamage(Human * human2)
{
  rt_native_method_enter(0x00489E30u, "Human_ResetDamage", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t * zone;
  int32_t intValue2;
  uint32_t * uintPtr3;

  intValue2 = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x254)))) = 0;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((human + 0x260))));
  do {
    zone = ((uint32_t *)igi_ptr((uintptr_t)(HumanDamage_GetZone(((uint32_t *)igi_ptr((uintptr_t)((human + 0x254)))),intValue2))));
    *uintPtr3 = 0;
    uintPtr3[1] = *zone;
    intValue2 = intValue2 + 1;
    uintPtr3 = uintPtr3 + 2;
  } while (intValue2 < 0x11);
  return;

}
