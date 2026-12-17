/*
 * Project I.G.I. (2000) - decompiled function 00475340
 *
 * Name      : StationaryGun_Release
 * Module    : world
 * Signature : void StationaryGun_Release(StatGun * o)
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

void StationaryGun_Release(StatGun * o)
{
  rt_native_method_enter(0x00475340u, "StationaryGun_Release", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(o)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((o)))));
  HumanView_ClearCamOverride(((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x208)))) + 0x4ec)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x208)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((object + 0x21c)))) = 0;
  return;

}
