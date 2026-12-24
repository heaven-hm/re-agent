/*
 * Project I.G.I. (2000) - decompiled function 004647D0
 *
 * Name      : HumanView_WeaponAtTarget
 * Module    : human
 * Signature : char HumanView_WeaponAtTarget(HumanView * humanView)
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

char HumanView_WeaponAtTarget(HumanView * humanView)
{
  rt_native_method_enter(0x004647D0u, "HumanView_WeaponAtTarget", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanView)));
  uint32_t * view = (uint32_t *)igi_ptr((uintptr_t)humanView);

  if (!igi_x87_equal(igi_bits_float(view[0x1cc / 4]), igi_bits_float(view[0x1d0 / 4]))) {
    return 0;
  }
  if (!igi_x87_equal(igi_bits_float(view[0x1d8 / 4]), igi_bits_float(view[0x1dc / 4]))) {
    return 0;
  }
  return 1;

}
