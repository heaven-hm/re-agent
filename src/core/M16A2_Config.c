/*
 * Project I.G.I. (2000) - decompiled function 004737F0
 *
 * Name      : M16A2_Config
 * Module    : core
 * Signature : uint32_t M16A2_Config(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t M16A2_Config(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  char * cPtr9;
  uint32_t * uPtr10;
  char * cPtr11;
  uint32_t * uPtr12;
  uint32_t stackArr_1c [3];
  uint32_t stackArr_10 [2];
  uint8_t stackU_8;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  stackArr_10[0] = globalData_005404e0;
  stackArr_1c[0] = 0x43870000;
  stackArr_1c[1] = 0x40a00000;
  stackArr_1c[2] = 0x3f800000;
  stackArr_10[1] = globalData_005404e4;
  stackU_8 = globalData_005404e8;
  iVal2 = TagItem_Find(*arg2,string_M203_Muzzle_velocity_km_h_005404c0);
  if (iVal2 == 0) {
    iVal2 = TagItem_AddReal32(*arg2,string_M203_Muzzle_velocity_km_h_005404c0,stackArr_1c[0]);
  }
  iVal3 = TagItem_Find(*arg2,string_M203_Explosion_radius_meters_0054049c);
  if (iVal3 == 0) {
    iVal3 = TagItem_AddReal32(*arg2,string_M203_Explosion_radius_meters_0054049c,stackArr_1c[1]);
  }
  iVal4 = TagItem_Find(*arg2,string_M203_Activate_radius_meters_0054047c);
  if (iVal4 == 0) {
    iVal4 = TagItem_AddReal32(*arg2,string_M203_Activate_radius_meters_0054047c,stackArr_1c[2]);
  }
  iVal5 = TagItem_Find(*arg2,string_M203_Model_0054046c);
  if (iVal5 == 0) {
    iVal5 = TagItem_AddString16(*arg2,string_M203_Model_0054046c,stackArr_1c + 3);
  }
  stackArr_1c[0] = *(uint32_t *)(iVal2 + 0x124);
  stackArr_1c[1] = *(uint32_t *)(iVal3 + 0x124);
  stackArr_1c[2] = *(uint32_t *)(iVal4 + 0x124);
  uVal7 = 0xffffffff;
  cPtr9 = (char *)(iVal5 + 0x124);
  do {
    cPtr11 = cPtr9;
    if (uVal7 == 0) break;
    uVal7 = uVal7 - 1;
    cPtr11 = cPtr9 + 1;
    cVal1 = *cPtr9;
    cPtr9 = cPtr11;
  } while (cVal1 != '\0');
  uVal7 = ~uVal7;
  cPtr9 = cPtr11 + -uVal7;
  cPtr11 = (char *)(stackArr_1c + 3);
  for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
    *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
    cPtr9 = cPtr9 + 4;
    cPtr11 = cPtr11 + 4;
  }
  for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
    *cPtr11 = *cPtr9;
    cPtr9 = cPtr9 + 1;
    cPtr11 = cPtr11 + 1;
  }
  uVal6 = Mem_Alloc(0x1c,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal6;
  uPtr10 = stackArr_1c;
  uPtr12 = *(uint32_t **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4));
  for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr12 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr12 = uPtr12 + 1;
  }
  return;
}
