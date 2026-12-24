/*
 * Project I.G.I. (2000) - decompiled function 0047B170
 *
 * Name      : GunShot_Release
 * Module    : weapon
 * Signature : void GunShot_Release(GunShot * gunShot, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Release(GunShot * gunShot, int intValue)
{
  rt_native_method_enter(0x0047B170u, "GunShot_Release", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot))))), (uint64_t)(uint32_t)(intValue));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot)))));
  uint32_t value = (uint32_t)(intValue);
  if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x94)))) == 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((text)))));
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x68)))) = value;
  return;

}
