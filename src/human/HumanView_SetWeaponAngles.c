/*
 * Project I.G.I. (2000) - decompiled function 004647A0
 *
 * Name      : HumanView_SetWeaponAngles
 * Module    : human
 * Signature : void HumanView_SetWeaponAngles(HumanView * humanView, float floatValue, float floatValue2)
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

void HumanView_SetWeaponAngles(HumanView * humanView, float floatValue, float floatValue2)
{
  rt_native_method_enter(0x004647A0u, "HumanView_SetWeaponAngles", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanView)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanView)))));
  *(uint32_t *)igi_ptr((uintptr_t)(vector + 0x1d0)) = igi_float_bits(floatValue);
  *(uint32_t *)igi_ptr((uintptr_t)(vector + 0x1dc)) = igi_float_bits(floatValue2);
  *(uint32_t *)igi_ptr((uintptr_t)(vector + 0x1cc)) = igi_float_bits(floatValue);
  *(uint32_t *)igi_ptr((uintptr_t)(vector + 0x1d8)) = igi_float_bits(floatValue2);
  return;
}
