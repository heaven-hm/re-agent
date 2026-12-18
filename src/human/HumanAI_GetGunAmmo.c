/*
 * Project I.G.I. (2000) - decompiled function 0048B980
 *
 * Name      : HumanAI_GetGunAmmo
 * Module    : human
 * Signature : int HumanAI_GetGunAmmo(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int HumanAI_GetGunAmmo(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t get;
  uint32_t localVar_8 [2];

  get = WeaponSlots_Get((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x14)))) + 0x4c4), (int)(0));
  if (get == 0) {
    return (int)(0);
  }
  Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(localVar_8));
  return (int)(localVar_8[0]);

}
