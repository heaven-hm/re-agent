/*
 * Project I.G.I. (2000) - decompiled function 004A5405
 *
 * Name      : Unresolved_004A5405
 * Module    : unknown
 * Signature : int32_t Unresolved_004A5405(uint8_t *parameter1)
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

int32_t Unresolved_004A5405(uint8_t *parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint8_t *bytePointer5;

  while( true ) {
    if (globalData_0054427c < 2) {
      unsignedValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*parameter1 * 2] & 8;
    }
    else {
      unsignedValue1 = Unresolved_004A7F2A(*parameter1,8);
    }
    if (unsignedValue1 == 0) break;
    parameter1 = parameter1 + 1;
  }
  unsignedValue1 = (uint32_t)*parameter1;
  bytePointer5 = parameter1 + 1;
  if ((unsignedValue1 == 0x2d) || (unsignedValue4 = unsignedValue1, unsignedValue1 == 0x2b)) {
    unsignedValue4 = (uint32_t)*bytePointer5;
    bytePointer5 = parameter1 + 2;
  }
  integerValue3 = 0;
  while( true ) {
    if (globalData_0054427c < 2) {
      unsignedValue2 = (uint8_t)globalPointer_globalData_00544070[unsignedValue4 * 2] & 4;
    }
    else {
      unsignedValue2 = Unresolved_004A7F2A(unsignedValue4,4);
    }
    if (unsignedValue2 == 0) break;
    integerValue3 = (unsignedValue4 - 0x30) + integerValue3 * 10;
    unsignedValue4 = (uint32_t)*bytePointer5;
    bytePointer5 = bytePointer5 + 1;
  }
  if (unsignedValue1 == 0x2d) {
    integerValue3 = -integerValue3;
  }
  return integerValue3;
}
