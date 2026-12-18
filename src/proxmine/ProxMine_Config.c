/*
 * Project I.G.I. (2000) - decompiled function 00475960
 *
 * Name      : ProxMine_Config
 * Module    : proxmine
 * Signature : void ProxMine_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(weaponConfigMsg));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int32_t find;
  int32_t find2;
  int32_t find3;
  int32_t find4;
  uint32_t alloc;

  if (*(int32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) = 0;
  }
  find = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_Proximitymine_Time_before_armi_005405e8));
  if (find == 0) {
    find = TagItem_AddReal32(*matrix,string_Proximitymine_Time_before_armi_005405e8,0x40000000);
  }
  find2 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_Proximitymine_Countdown_time_005405bc));
  if (find2 == 0) {
    find2 = TagItem_AddReal32(*matrix,string_Proximitymine_Countdown_time_005405bc,0x3f000000);
  }
  find3 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_Proximitymine_Activate_radius_00540590));
  if (find3 == 0) {
    find3 = TagItem_AddReal32(*matrix,string_Proximitymine_Activate_radius_00540590,0x3fc00000);
  }
  find4 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_Proximitymine_Explosion_radius_00540564));
  if (find4 == 0) {
    find4 = TagItem_AddReal32(*matrix,string_Proximitymine_Explosion_radius_00540564,0x40400000);
  }
  uintValue1 = *(uint32_t *)(find + 0x124);
  uintValue2 = *(uint32_t *)(find2 + 0x124);
  uintValue3 = *(uint32_t *)(find3 + 0x124);
  uintValue4 = *(uint32_t *)(find4 + 0x124);
  alloc = Mem_Alloc(0x10,4);
  *(uint32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) = alloc;
  uintPtr5 = *(uint32_t **)(uintptr_t)(int64_t)((matrix[1] + 0x6e4));
  *uintPtr5 = uintValue1;
  uintPtr5[1] = uintValue2;
  uintPtr5[2] = uintValue3;
  uintPtr5[3] = uintValue4;
  return;

}
