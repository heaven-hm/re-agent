/*
 * Project I.G.I. (2000) - decompiled function 004768A0
 *
 * Name      : Grenade_WeaponConfigHandler
 * Module    : weapon
 * Signature : uint32_t Grenade_WeaponConfigHandler(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Grenade_WeaponConfigHandler(uint32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e0)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e0)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e0)) = 0;
  }
  iVal5 = TagItem_Find(*arg2,string_Grenade_Explosion_falloff_met_00540714);
  if (iVal5 == 0) {
    iVal5 = TagItem_AddReal32(*arg2,string_Grenade_Explosion_falloff_met_00540714,0);
  }
  iVal6 = TagItem_Find(*arg2,string_Grenade_Explosion_radius_mete_005406f0);
  if (iVal6 == 0) {
    iVal6 = TagItem_AddReal32(*arg2,string_Grenade_Explosion_radius_mete_005406f0,0x40a00000);
  }
  iVal7 = TagItem_Find(*arg2,string_Grenade_Explosion_damage_facto_005406cc);
  if (iVal7 == 0) {
    iVal7 = TagItem_AddReal32(*arg2,string_Grenade_Explosion_damage_facto_005406cc,0x3f800000);
  }
  uVal1 = *(uint32_t *)(iVal5 + 0x124);
  uVal2 = *(uint32_t *)(iVal6 + 0x124);
  uVal3 = *(uint32_t *)(iVal7 + 0x124);
  uVal8 = Mem_Alloc(0xc,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e0)) = uVal8;
  uPtr4 = *(uint32_t **)(uintptr_t)(int64_t)((arg2[1] + 0x6e0));
  *uPtr4 = uVal3;
  uPtr4[1] = uVal2;
  uPtr4[2] = uVal1;
  return;
}
