/*
 * Project I.G.I. (2000) - decompiled function 00475960
 *
 * Name      : ProxMine_Config
 * Module    : proxmine
 * Signature : void ProxMine_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * config_msg = (uint32_t *)igi_ptr((uintptr_t)(weaponConfigMsg));
  uint32_t arming_delay;
  uint32_t countdown_time;
  uint32_t activate_radius;
  uint32_t explosion_radius;
  uint32_t * tuning_block;
  int32_t arming_tag;
  int32_t countdown_tag;
  int32_t activate_tag;
  int32_t explosion_tag;
  uint32_t tuning_storage;

  if (*(int32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) = 0;
  }
  arming_tag = TagItem_Find((Task *)(uintptr_t)(*config_msg), (const char *)(uintptr_t)(string_Proximitymine_Time_before_armi_005405e8));
  if (arming_tag == 0) {
    arming_tag = TagItem_AddReal32(*config_msg,string_Proximitymine_Time_before_armi_005405e8,0x40000000);
  }
  countdown_tag = TagItem_Find((Task *)(uintptr_t)(*config_msg), (const char *)(uintptr_t)(string_Proximitymine_Countdown_time_005405bc));
  if (countdown_tag == 0) {
    countdown_tag = TagItem_AddReal32(*config_msg,string_Proximitymine_Countdown_time_005405bc,0x3f000000);
  }
  activate_tag = TagItem_Find((Task *)(uintptr_t)(*config_msg), (const char *)(uintptr_t)(string_Proximitymine_Activate_radius_00540590));
  if (activate_tag == 0) {
    activate_tag = TagItem_AddReal32(*config_msg,string_Proximitymine_Activate_radius_00540590,0x3fc00000);
  }
  explosion_tag = TagItem_Find((Task *)(uintptr_t)(*config_msg), (const char *)(uintptr_t)(string_Proximitymine_Explosion_radius_00540564));
  if (explosion_tag == 0) {
    explosion_tag = TagItem_AddReal32(*config_msg,string_Proximitymine_Explosion_radius_00540564,0x40400000);
  }
  arming_delay = *(uint32_t *)(arming_tag + 0x124);
  countdown_time = *(uint32_t *)(countdown_tag + 0x124);
  activate_radius = *(uint32_t *)(activate_tag + 0x124);
  explosion_radius = *(uint32_t *)(explosion_tag + 0x124);
  tuning_storage = Mem_Alloc(0x10,4);
  *(uint32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) = tuning_storage;
  tuning_block = *(uint32_t **)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4));
  *tuning_block = arming_delay;
  tuning_block[1] = countdown_time;
  tuning_block[2] = activate_radius;
  tuning_block[3] = explosion_radius;
  return;

}
