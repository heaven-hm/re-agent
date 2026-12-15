/*
 * Project I.G.I. (2000) - decompiled function 0048B980
 *
 * Name      : HumanAI_GetGunAmmo
 * Module    : human
 * Signature : uint32_t HumanAI_GetGunAmmo(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_GetGunAmmo(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t localValue_8 [2];

  integerValue1 = WeaponSlots_Get(*(int32_t *)(parameter1 + 0x14) + 0x4c4,0);
  if (integerValue1 == 0) {
    return 0;
  }
  Weapon_GetAmmo(integerValue1,localValue_8);
  return localValue_8[0];
}
