/*
 * Project I.G.I. (2000) - decompiled function 00413B90
 *
 * Name      : WeaponType_Get
 * Module    : weapon
 * Signature : WeaponType * WeaponType_Get(int intValue)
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
#include "../us_guest_types.h"

WeaponType * WeaponType_Get(int intValue)
{
  rt_native_method_enter(0x00413B90u, "WeaponType_Get", 1u, (uint64_t)(uint32_t)(intValue));
  /* US x86 0x413B90: base 0x56E258 + index * 0x6E8 (sizeof(WeaponType)). */
  uint32_t offset = (uint32_t)intValue * US_WEAPON_TYPE_SIZE;
  return (WeaponType *)igi_ptr((uintptr_t)(US_WEAPON_TYPES_BASE + offset));
}
