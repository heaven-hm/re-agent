/*
 * Project I.G.I. (2000) - decompiled function 00407BB0
 *
 * Name      : WeaponConfig_Clear
 * Module    : weapon
 * Signature : void WeaponConfig_Clear(WeaponConfig * weaponConfig)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfig_Clear(WeaponConfig * weaponConfig)
{
  rt_native_method_enter(0x00407BB0u, "WeaponConfig_Clear", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(weaponConfig)));
  int32_t base = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((weaponConfig)))));
  int32_t entry_index;

  for (entry_index = 0; entry_index < 0x1ba; entry_index = entry_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((uint32_t)base + 0x20u + (uint32_t)entry_index * 4u))) = 0;
  }
  *((uint8_t *)igi_ptr((uintptr_t)((uint32_t)base + 0x6fcu))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((uint32_t)base + 0x20u))) = 0xffffffffu;
  return;
}
