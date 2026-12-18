/*
 * Project I.G.I. (2000) - decompiled function 004737F0
 *
 * Name      : M16A2_Config
 * Module    : core
 * Signature : void M16A2_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Config(void * dataPtr, WeaponConfigMsg * weaponConfigMsg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(weaponConfigMsg));
  char charValue1;
  int32_t find;
  int32_t find2;
  int32_t find3;
  int32_t find4;
  uint32_t alloc;
  uint32_t uintValue7;
  uint32_t uintValue8;
  char * charPtr9;
  uint32_t * uintPtr10;
  char * charPtr11;
  uint32_t * uintPtr12;
  uint32_t stackBytes_1c [3];
  uint32_t stackBytes_10 [2];
  uint8_t stackUint_8;

  if (*(int32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) = 0;
  }
  stackBytes_10[0] = globalData_005404e0;
  stackBytes_1c[0] = 0x43870000;
  stackBytes_1c[1] = 0x40a00000;
  stackBytes_1c[2] = 0x3f800000;
  stackBytes_10[1] = globalData_005404e4;
  stackUint_8 = globalData_005404e8;
  find = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_M203_Muzzle_velocity_km_h_005404c0));
  if (find == 0) {
    find = TagItem_AddReal32(*matrix,string_M203_Muzzle_velocity_km_h_005404c0,stackBytes_1c[0]);
  }
  find2 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_M203_Explosion_radius_meters_0054049c));
  if (find2 == 0) {
    find2 = TagItem_AddReal32(*matrix,string_M203_Explosion_radius_meters_0054049c,stackBytes_1c[1]);
  }
  find3 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_M203_Activate_radius_meters_0054047c));
  if (find3 == 0) {
    find3 = TagItem_AddReal32(*matrix,string_M203_Activate_radius_meters_0054047c,stackBytes_1c[2]);
  }
  find4 = TagItem_Find((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_M203_Model_0054046c));
  if (find4 == 0) {
    find4 = TagItem_AddString16((Task *)(uintptr_t)(*matrix), (const char *)(uintptr_t)(string_M203_Model_0054046c), (const char *)(uintptr_t)(stackBytes_1c + 3));
  }
  stackBytes_1c[0] = *(uint32_t *)(find + 0x124);
  stackBytes_1c[1] = *(uint32_t *)(find2 + 0x124);
  stackBytes_1c[2] = *(uint32_t *)(find3 + 0x124);
  uintValue7 = 0xffffffff;
  charPtr9 = (char *)(find4 + 0x124);
  do {
    charPtr11 = charPtr9;
    if (uintValue7 == 0) break;
    uintValue7 = uintValue7 - 1;
    charPtr11 = charPtr9 + 1;
    charValue1 = *charPtr9;
    charPtr9 = charPtr11;
  } while (charValue1 != '\0');
  uintValue7 = ~uintValue7;
  charPtr9 = charPtr11 + -uintValue7;
  charPtr11 = (char *)(stackBytes_1c + 3);
  for (uintValue8 = uintValue7 >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
    *(uint32_t *)charPtr11 = *(uint32_t *)charPtr9;
    charPtr9 = charPtr9 + 4;
    charPtr11 = charPtr11 + 4;
  }
  for (uintValue7 = uintValue7 & 3; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *charPtr11 = *charPtr9;
    charPtr9 = charPtr9 + 1;
    charPtr11 = charPtr11 + 1;
  }
  alloc = Mem_Alloc(0x1c,4);
  *(uint32_t *)(uintptr_t)(int64_t)((matrix[1] + 0x6e4)) = alloc;
  uintPtr10 = stackBytes_1c;
  uintPtr12 = *(uint32_t **)(uintptr_t)(int64_t)((matrix[1] + 0x6e4));
  for (find = 7; find != 0; find = find + -1) {
    *uintPtr12 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  return;

}
