/*
 * Project I.G.I. (2000) - decompiled function 004768A0
 *
 * Name      : Grenade_WeaponConfigHandler
 * Module    : weapon
 * Signature : void Grenade_WeaponConfigHandler(uint32_t parameter1,uint32_t *parameter2)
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

void Grenade_WeaponConfigHandler(uint32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;

  if (*(int32_t *)(parameter2[1] + 0x6e0) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e0));
    *(uint32_t *)(parameter2[1] + 0x6e0) = 0;
  }
  integerValue5 = TagItem_Find(*parameter2,string_Grenade_Explosion_falloff_met_00540714);
  if (integerValue5 == 0) {
    integerValue5 = TagItem_AddReal32(*parameter2,string_Grenade_Explosion_falloff_met_00540714,0);
  }
  integerValue6 = TagItem_Find(*parameter2,string_Grenade_Explosion_radius_mete_005406f0);
  if (integerValue6 == 0) {
    integerValue6 = TagItem_AddReal32(*parameter2,string_Grenade_Explosion_radius_mete_005406f0,0x40a00000);
  }
  integerValue7 = TagItem_Find(*parameter2,string_Grenade_Explosion_damage_facto_005406cc);
  if (integerValue7 == 0) {
    integerValue7 = TagItem_AddReal32(*parameter2,string_Grenade_Explosion_damage_facto_005406cc,0x3f800000);
  }
  unsignedValue1 = *(uint32_t *)(integerValue5 + 0x124);
  unsignedValue2 = *(uint32_t *)(integerValue6 + 0x124);
  unsignedValue3 = *(uint32_t *)(integerValue7 + 0x124);
  unsignedValue8 = Mem_Alloc(0xc,4);
  *(uint32_t *)(parameter2[1] + 0x6e0) = unsignedValue8;
  unsignedPointer4 = *(uint32_t **)(parameter2[1] + 0x6e0);
  *unsignedPointer4 = unsignedValue3;
  unsignedPointer4[1] = unsignedValue2;
  unsignedPointer4[2] = unsignedValue1;
  return;
}
