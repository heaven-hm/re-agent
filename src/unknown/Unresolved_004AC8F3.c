/*
 * Project I.G.I. (2000) - decompiled function 004AC8F3
 *
 * Name      : Unresolved_004AC8F3
 * Module    : unknown
 * Signature : void Unresolved_004AC8F3(uint32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AC8F3(uint32_t *parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t byteValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t localValue_8;

  localValue_8 = 3;
  integerValue2 = (int32_t)parameter2 / 0x20;
  integerValue5 = (int32_t)parameter2 % 0x20;
  parameter2 = 0;
  byteValue3 = (uint8_t)integerValue5;
  unsignedPointer6 = parameter1;
  do {
    unsignedValue1 = *unsignedPointer6;
    *unsignedPointer6 = unsignedValue1 >> (byteValue3 & 0x1f) | parameter2;
    unsignedPointer6 = unsignedPointer6 + 1;
    parameter2 = (unsignedValue1 & ~(-1 << (byteValue3 & 0x1f))) << (0x20 - byteValue3 & 0x1f);
    localValue_8 = localValue_8 + -1;
  } while (localValue_8 != 0);
  integerValue5 = 2;
  integerValue4 = 8;
  do {
    if (integerValue5 < integerValue2) {
      *(uint32_t *)(integerValue4 + (int32_t)parameter1) = 0;
    }
    else {
      *(uint32_t *)(integerValue4 + (int32_t)parameter1) = *(uint32_t *)(integerValue4 + integerValue2 * -4 + (int32_t)parameter1);
    }
    integerValue5 = integerValue5 + -1;
    integerValue4 = integerValue4 + -4;
  } while (-1 < integerValue4);
  return;
}
