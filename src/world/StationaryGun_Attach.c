/*
 * Project I.G.I. (2000) - decompiled function 00474EE0
 *
 * Name      : StationaryGun_Attach
 * Module    : world
 * Signature : void StationaryGun_Attach(StatGun * o, AttachMsg * m)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Attach(StatGun * o, AttachMsg * m)
{
  rt_native_method_enter(0x00474EE0u, "StationaryGun_Attach", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(o)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(m)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((o)))));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(m));
  if (matrix[0x11] == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x208)))) = *matrix;
    *((uint8_t *)igi_ptr((uintptr_t)((object + 0x21c)))) = 1;
    return;
  }
  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x21c)))) = 1;
  return;

}
