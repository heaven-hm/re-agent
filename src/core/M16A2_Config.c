/*
 * Project I.G.I. (2000) - decompiled function 004737F0
 *
 * Name      : M16A2_Config
 * Module    : core
 * Signature : void M16A2_Config(uint32_t parameter1,uint32_t *parameter2)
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

void M16A2_Config(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  char *codePointer9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  uint32_t stackArray_1c [3];
  uint32_t stackArray_10 [2];
  uint8_t stackUnsignedValue_8;

  if (*(int32_t *)(parameter2[1] + 0x6e4) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e4));
    *(uint32_t *)(parameter2[1] + 0x6e4) = 0;
  }
  stackArray_10[0] = globalData_005404e0;
  stackArray_1c[0] = 0x43870000;
  stackArray_1c[1] = 0x40a00000;
  stackArray_1c[2] = 0x3f800000;
  stackArray_10[1] = globalData_005404e4;
  stackUnsignedValue_8 = globalData_005404e8;
  integerValue2 = TagItem_Find(*parameter2,string_M203_Muzzle_velocity_km_h_005404c0);
  if (integerValue2 == 0) {
    integerValue2 = TagItem_AddReal32(*parameter2,string_M203_Muzzle_velocity_km_h_005404c0,stackArray_1c[0]);
  }
  integerValue3 = TagItem_Find(*parameter2,string_M203_Explosion_radius_meters_0054049c);
  if (integerValue3 == 0) {
    integerValue3 = TagItem_AddReal32(*parameter2,string_M203_Explosion_radius_meters_0054049c,stackArray_1c[1]);
  }
  integerValue4 = TagItem_Find(*parameter2,string_M203_Activate_radius_meters_0054047c);
  if (integerValue4 == 0) {
    integerValue4 = TagItem_AddReal32(*parameter2,string_M203_Activate_radius_meters_0054047c,stackArray_1c[2]);
  }
  integerValue5 = TagItem_Find(*parameter2,string_M203_Model_0054046c);
  if (integerValue5 == 0) {
    integerValue5 = TagItem_AddString16(*parameter2,string_M203_Model_0054046c,stackArray_1c + 3);
  }
  stackArray_1c[0] = *(uint32_t *)(integerValue2 + 0x124);
  stackArray_1c[1] = *(uint32_t *)(integerValue3 + 0x124);
  stackArray_1c[2] = *(uint32_t *)(integerValue4 + 0x124);
  unsignedValue7 = 0xffffffff;
  codePointer9 = (char *)(integerValue5 + 0x124);
  do {
    codePointer11 = codePointer9;
    if (unsignedValue7 == 0) break;
    unsignedValue7 = unsignedValue7 - 1;
    codePointer11 = codePointer9 + 1;
    characterValue1 = *codePointer9;
    codePointer9 = codePointer11;
  } while (characterValue1 != '\0');
  unsignedValue7 = ~unsignedValue7;
  codePointer9 = codePointer11 + -unsignedValue7;
  codePointer11 = (char *)(stackArray_1c + 3);
  for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
    *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
    codePointer9 = codePointer9 + 4;
    codePointer11 = codePointer11 + 4;
  }
  for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *codePointer11 = *codePointer9;
    codePointer9 = codePointer9 + 1;
    codePointer11 = codePointer11 + 1;
  }
  unsignedValue6 = Mem_Alloc(0x1c,4);
  *(uint32_t *)(parameter2[1] + 0x6e4) = unsignedValue6;
  unsignedPointer10 = stackArray_1c;
  unsignedPointer12 = *(uint32_t **)(parameter2[1] + 0x6e4);
  for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer12 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  return;
}
