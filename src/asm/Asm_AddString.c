/*
 * Project I.G.I. (2000) - decompiled function 004BB030
 *
 * Name      : Asm_AddString
 * Module    : asm
 * Signature : int32_t Asm_AddString(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

int32_t Asm_AddString(int32_t parameter1,uint32_t parameter2)
{
  uint8_t byteValue1;
  uint32_t *unsignedPointer2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint8_t *bytePointer9;
  bool byteValue10;
  uint8_t localValue_800 [2048];

  integerValue8 = 0;
  Asm_Unescape(localValue_800,parameter2);
  unsignedPointer5 = *(uint32_t **)(parameter1 + 0x38);
  for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 0x38); unsignedPointer2 != (uint32_t *)0x0;
      unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
    bytePointer9 = localValue_800;
    bytePointer3 = (uint8_t *)(unsignedPointer5 + 2);
    do {
      byteValue1 = *bytePointer3;
      byteValue10 = byteValue1 < *bytePointer9;
      if (byteValue1 != *bytePointer9) {
label_004bb094:
        integerValue4 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
        goto label_004bb099;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer3[1];
      byteValue10 = byteValue1 < bytePointer9[1];
      if (byteValue1 != bytePointer9[1]) goto label_004bb094;
      bytePointer3 = bytePointer3 + 2;
      bytePointer9 = bytePointer9 + 2;
    } while (byteValue1 != 0);
    integerValue4 = 0;
label_004bb099:
    if (integerValue4 == 0) {
      if (unsignedPointer5 != (uint32_t *)0x0) {
        return integerValue8;
      }
      break;
    }
    integerValue8 = integerValue8 + 1;
    unsignedPointer5 = unsignedPointer2;
  }
  unsignedPointer5 = (uint32_t *)Mem_Alloc(0x808,4);
  unsignedPointer5[1] = 0;
  *unsignedPointer5 = 0;
  List_AddTail(parameter1 + 0x38,unsignedPointer5);
  unsignedValue6 = 0xffffffff;
  bytePointer3 = localValue_800;
  do {
    bytePointer9 = bytePointer3;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    bytePointer9 = bytePointer3 + 1;
    byteValue1 = *bytePointer3;
    bytePointer3 = bytePointer9;
  } while (byteValue1 != 0);
  unsignedValue6 = ~unsignedValue6;
  bytePointer3 = bytePointer9 + -unsignedValue6;
  bytePointer9 = (uint8_t *)(unsignedPointer5 + 2);
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)bytePointer9 = *(uint32_t *)bytePointer3;
    bytePointer3 = bytePointer3 + 4;
    bytePointer9 = bytePointer9 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *bytePointer9 = *bytePointer3;
    bytePointer3 = bytePointer3 + 1;
    bytePointer9 = bytePointer9 + 1;
  }
  return integerValue8;
}
