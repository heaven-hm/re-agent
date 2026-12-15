/*
 * Project I.G.I. (2000) - decompiled function 004C0780
 *
 * Name      : QvmLex_Scan
 * Module    : qtask
 * Signature : uint32_t QvmLex_Scan(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmLex_Scan(int32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  uint32_t *unsignedPointer8;
  uint32_t localValue_4;

  unsignedPointer4 = parameter2;
  unsignedValue6 = 0;
  pointerValue1 = (int32_t *)parameter2[2];
  if (*pointerValue1 != 0) {
    unsignedValue6 = 0xffffffff;
    pointerValue5 = pointerValue1 + 2;
    do {
      pointerValue7 = pointerValue5;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      pointerValue7 = (int32_t *)((int32_t)pointerValue5 + 1);
      integerValue2 = *pointerValue5;
      pointerValue5 = pointerValue7;
    } while ((char)integerValue2 != '\0');
    unsignedValue6 = ~unsignedValue6;
    unsignedPointer4 = (uint32_t *)((int32_t)pointerValue7 - unsignedValue6);
    unsignedPointer8 = (uint32_t *)(parameter1 + 8);
    for (unsignedValue3 = unsignedValue6 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *unsignedPointer8 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint8_t *)unsignedPointer8 = *(uint8_t *)unsignedPointer4;
      unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
      unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
    }
    *(int32_t *)(parameter1 + 0x2c4) = pointerValue1[0xb1];
    List_Remove(pointerValue1);
    Mem_Free(pointerValue1);
    return 1;
  }
  while (**(char **)parameter2[1] == '\0') {
    integerValue2 = Reader_Refill((uint32_t *)parameter2[1]);
    if (integerValue2 == 0) {
      return 0;
    }
  }
  unsignedPointer8 = (uint32_t *)*parameter2;
  parameter2 = (int32_t *)0x0;
  pointerValue1 = *(int32_t **)*unsignedPointer8;
  pointerValue5 = (int32_t *)*unsignedPointer8;
  if (pointerValue1 == (int32_t *)0x0) {
    return 0;
  }
  do {
    pointerValue7 = pointerValue1;
    integerValue2 = Sys_AllocateMemory(&localValue_4,0,*(uint32_t *)unsignedPointer4[1],pointerValue5 + 0x42,pointerValue5 + 0xa42,0);
    if (((integerValue2 != 0) && ((int32_t)unsignedValue6 <= (int32_t)localValue_4)) &&
       (unsignedValue6 = localValue_4, parameter2 = pointerValue5, pointerValue5[0x1242] != 0)) break;
    pointerValue1 = (int32_t *)*pointerValue7;
    pointerValue5 = pointerValue7;
  } while (pointerValue1 != (int32_t *)0x0);
  if (parameter2 == (int32_t *)0x0) {
    return 0;
  }
  unsignedValue3 = unsignedValue6;
  if (699 < unsignedValue6) {
    unsignedValue3 = 700;
  }
  Unresolved_004A5500((char *)(parameter1 + 8),*(char **)unsignedPointer4[1],unsignedValue3);
  unsignedValue3 = unsignedValue6;
  if (699 < unsignedValue6) {
    unsignedValue3 = 700;
  }
  *(uint8_t *)(unsignedValue3 + 8 + parameter1) = 0;
  *(int32_t *)unsignedPointer4[1] = *(int32_t *)unsignedPointer4[1] + unsignedValue6;
  *(int32_t *)(parameter1 + 0x2c4) = parameter2[0x1243];
  return 1;
}
