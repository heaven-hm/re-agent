/*
 * Project I.G.I. (2000) - decompiled function 004ACC4D
 *
 * Name      : Unresolved_004ACC4D
 * Module    : unknown
 * Signature : void Unresolved_004ACC4D(uint32_t *parameter1,uint32_t *parameter2)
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

void Unresolved_004ACC4D(uint32_t *parameter1,uint32_t *parameter2)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t localValue_8;

  unsignedValue1 = *(uint16_t *)((int32_t)parameter2 + 6);
  unsignedValue3 = (unsignedValue1 & 0x7ff0) >> 4;
  unsignedValue2 = *parameter2;
  localValue_8 = 0x80000000;
  if (unsignedValue3 == 0) {
    if (((parameter2[1] & 0xfffff) == 0) && (unsignedValue2 == 0)) {
      parameter1[1] = 0;
      *parameter1 = 0;
      *(uint16_t *)(parameter1 + 2) = 0;
      return;
    }
    integerValue4 = 0x3c01;
    localValue_8 = 0;
  }
  else if (unsignedValue3 == 0x7ff) {
    integerValue4 = 0x7fff;
  }
  else {
    integerValue4 = unsignedValue3 + 0x3c00;
  }
  localValue_8 = unsignedValue2 >> 0x15 | (parameter2[1] & 0xfffff) << 0xb | localValue_8;
  parameter1[1] = localValue_8;
  *parameter1 = unsignedValue2 << 0xb;
  while ((localValue_8 & 0x80000000) == 0) {
    localValue_8 = *parameter1 >> 0x1f | localValue_8 * 2;
    *parameter1 = *parameter1 * 2;
    parameter1[1] = localValue_8;
    integerValue4 = integerValue4 + 0xffff;
  }
  *(uint16_t *)(parameter1 + 2) = unsignedValue1 & 0x8000 | (uint16_t)integerValue4;
  return;
}
