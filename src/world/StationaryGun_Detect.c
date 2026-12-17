/*
 * Project I.G.I. (2000) - decompiled function 004752B0
 *
 * Name      : StationaryGun_Detect
 * Module    : world
 * Signature : void StationaryGun_Detect(StatGun * o, DetectMsg * m)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Detect(StatGun * o, DetectMsg * m)
{
  rt_native_method_enter(0x004752B0u, "StationaryGun_Detect", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(o)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(m)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((o)))));
  uint8_t * matrix = (uint8_t *)igi_ptr((uintptr_t)(m));
  if ((((*((int32_t *)igi_ptr((uintptr_t)((matrix + 8)))) == object) || (*((int32_t *)igi_ptr((uintptr_t)((matrix + 8)))) == *((int32_t *)igi_ptr((uintptr_t)((object + 0x208))))))
      || (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0xc)))) == object)) ||
     (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0xc)))) == *((int32_t *)igi_ptr((uintptr_t)((object + 0x208)))))) {
    *matrix = 0;
    return;
  }
  *matrix = 1;
  return;

}
