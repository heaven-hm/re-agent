/*
 * Project I.G.I. (2000) - decompiled function 00473330
 *
 * Name      : Dragunov_Config
 * Module    : dragunov
 * Signature : void Dragunov_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * config_msg = (uint32_t *)igi_ptr((uintptr_t)(weaponConfigMsg));
  int32_t min_fov_tag;
  uint32_t fov_storage;
  long double min_fov_radians;

  *(uint32_t *)(config_msg[1] + 0x668) = 0;
  *(uint32_t *)(config_msg[1] + 0x664) = 0;
  if (*(int32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) = 0;
  }
  min_fov_tag = TagItem_Find((Task *)(uintptr_t)(*config_msg), (const char *)(uintptr_t)(string_Zoom_Min_FOV_degrees_00540418));
  if (min_fov_tag == 0) {
    min_fov_tag = TagItem_AddReal32(*config_msg,string_Zoom_Min_FOV_degrees_00540418,0x40a00000);
  }
  min_fov_radians = (long double)fptan((long double)*(float *)(min_fov_tag + 0x124) * (long double)0.5 * (long double)0.017453292);
  fov_storage = Mem_Alloc(4,4);
  *(uint32_t *)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) = fov_storage;
  **(float **)(uintptr_t)(int64_t)((config_msg[1] + 0x6e4)) = (float)min_fov_radians;
  return;

}
