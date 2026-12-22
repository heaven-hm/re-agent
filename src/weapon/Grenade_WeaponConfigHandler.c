/*
 * Project I.G.I. (2000) - decompiled function 004768A0
 *
 * Name      : Grenade_WeaponConfigHandler
 * Module    : weapon
 * Signature : void Grenade_WeaponConfigHandler(void * dataPtr, GrenadeConfigMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_WeaponConfigHandler(void * dataPtr, GrenadeConfigMsg * msg)
{
  uint32_t type = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  int32_t find;
  int32_t find2;
  int32_t find3;
  uint32_t alloc;

  if (*(int32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e0)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e0))));
    *(uint32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e0)) = 0;
  }
  find = TagItem_Find((Task *)(uintptr_t)(*message), (const char *)(uintptr_t)(string_Grenade_Explosion_falloff_met_00540714));
  if (find == 0) {
    find = TagItem_AddReal32(*message,string_Grenade_Explosion_falloff_met_00540714,0);
  }
  find2 = TagItem_Find((Task *)(uintptr_t)(*message), (const char *)(uintptr_t)(string_Grenade_Explosion_radius_mete_005406f0));
  if (find2 == 0) {
    find2 = TagItem_AddReal32(*message,string_Grenade_Explosion_radius_mete_005406f0,0x40a00000);
  }
  find3 = TagItem_Find((Task *)(uintptr_t)(*message), (const char *)(uintptr_t)(string_Grenade_Explosion_damage_facto_005406cc));
  if (find3 == 0) {
    find3 = TagItem_AddReal32(*message,string_Grenade_Explosion_damage_facto_005406cc,0x3f800000);
  }
  uintValue1 = *(uint32_t *)(find + 0x124);
  uintValue2 = *(uint32_t *)(find2 + 0x124);
  uintValue3 = *(uint32_t *)(find3 + 0x124);
  alloc = Mem_Alloc(0xc,4);
  *(uint32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e0)) = alloc;
  uintPtr4 = *(uint32_t **)(uintptr_t)(int64_t)((message[1] + 0x6e0));
  *uintPtr4 = uintValue3;
  uintPtr4[1] = uintValue2;
  uintPtr4[2] = uintValue1;
  return;

}
