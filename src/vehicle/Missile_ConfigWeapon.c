/*
 * Project I.G.I. (2000) - decompiled function 00429920
 *
 * Name      : Missile_ConfigWeapon
 * Module    : vehicle
 * Signature : void Missile_ConfigWeapon(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ConfigWeapon(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  char *codePointer8;
  uint32_t stackArray_10 [2];
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  if (*(int32_t *)(parameter2[1] + 0x6e4) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e4));
    *(uint32_t *)(parameter2[1] + 0x6e4) = 0;
  }
  stackArray_10[0] = globalData_0053bcd8;
  stackArray_10[1] = globalData_0053bcdc;
  stackUnsignedValue_8 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_8), 1)) << 8) | ((uint64_t)(globalData_0053bce0) & 0xFFULL)));
  integerValue3 = TagItem_Find(*parameter2,string_Missile_Model_0053bcc8);
  if (integerValue3 == 0) {
    integerValue3 = TagItem_AddString16(*parameter2,string_Missile_Model_0053bcc8,stackArray_10);
  }
  unsignedValue5 = 0xffffffff;
  codePointer7 = (char *)(integerValue3 + 0x124);
  do {
    codePointer8 = codePointer7;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer8 = codePointer7 + 1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer7 = codePointer8 + -unsignedValue5;
  codePointer8 = (char *)stackArray_10;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
    codePointer7 = codePointer7 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer8 = *codePointer7;
    codePointer7 = codePointer7 + 1;
    codePointer8 = codePointer8 + 1;
  }
  unsignedValue4 = Mem_Alloc(0x10,4);
  *(uint32_t *)(parameter2[1] + 0x6e4) = unsignedValue4;
  unsignedPointer2 = *(uint32_t **)(parameter2[1] + 0x6e4);
  *unsignedPointer2 = stackArray_10[0];
  unsignedPointer2[1] = stackArray_10[1];
  unsignedPointer2[2] = stackUnsignedValue_8;
  unsignedPointer2[3] = stackUnsignedValue_4;
  return;
}
