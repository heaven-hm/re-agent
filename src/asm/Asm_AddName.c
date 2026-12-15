/*
 * Project I.G.I. (2000) - decompiled function 004BB180
 *
 * Name      : Asm_AddName
 * Module    : asm
 * Signature : int32_t Asm_AddName(int32_t parameter1,uint8_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

int32_t Asm_AddName(int32_t parameter1,uint8_t *parameter2)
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

  unsignedPointer5 = *(uint32_t **)(parameter1 + 0x2c);
  integerValue8 = 0;
  for (unsignedPointer2 = (uint32_t *)*unsignedPointer5; unsignedPointer2 != (uint32_t *)0x0; unsignedPointer2 = (uint32_t *)*unsignedPointer2)
  {
    bytePointer3 = (uint8_t *)(unsignedPointer5 + 2);
    bytePointer9 = parameter2;
    do {
      byteValue1 = *bytePointer3;
      byteValue10 = byteValue1 < *bytePointer9;
      if (byteValue1 != *bytePointer9) {
label_004bb1c4:
        integerValue4 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
        goto label_004bb1c9;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer3[1];
      byteValue10 = byteValue1 < bytePointer9[1];
      if (byteValue1 != bytePointer9[1]) goto label_004bb1c4;
      bytePointer3 = bytePointer3 + 2;
      bytePointer9 = bytePointer9 + 2;
    } while (byteValue1 != 0);
    integerValue4 = 0;
label_004bb1c9:
    if (integerValue4 == 0) {
      if (unsignedPointer5 != (uint32_t *)0x0) {
        return integerValue8;
      }
      break;
    }
    integerValue8 = integerValue8 + 1;
    unsignedPointer5 = unsignedPointer2;
  }
  unsignedPointer5 = (uint32_t *)Mem_Alloc(0x88,4);
  unsignedPointer5[1] = 0;
  *unsignedPointer5 = 0;
  List_AddTail((uint32_t *)(parameter1 + 0x2c),unsignedPointer5);
  unsignedValue6 = 0xffffffff;
  do {
    bytePointer3 = parameter2;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    bytePointer3 = parameter2 + 1;
    byteValue1 = *parameter2;
    parameter2 = bytePointer3;
  } while (byteValue1 != 0);
  unsignedValue6 = ~unsignedValue6;
  bytePointer3 = bytePointer3 + -unsignedValue6;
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
