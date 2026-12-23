/*
 * Project I.G.I. (2000) - decompiled function 004A5405
 *
 * Name      : Unresolved_004A5405
 * Module    : unknown
 * Signature : int32_t Unresolved_004A5405(uint8_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004A5405(uint8_t * param1)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint8_t * bytePtr5;

  while( true ) {
    if (globalData_0054427c < 2) {
      uintValue1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*param1 * 2] & 8;
    }
    else {
      uintValue1 = Crt_CharIsType(*param1,8);
    }
    if (uintValue1 == 0) break;
    param1 = param1 + 1;
  }
  uintValue1 = (uint32_t)*param1;
  bytePtr5 = param1 + 1;
  if ((uintValue1 == 0x2d) || (uintValue4 = uintValue1, uintValue1 == 0x2b)) {
    uintValue4 = (uint32_t)*bytePtr5;
    bytePtr5 = param1 + 2;
  }
  intValue3 = 0;
  while( true ) {
    if (globalData_0054427c < 2) {
      uintValue2 = (uint8_t)globalPointer_globalData_00544070[uintValue4 * 2] & 4;
    }
    else {
      uintValue2 = Crt_CharIsType(uintValue4,4);
    }
    if (uintValue2 == 0) break;
    intValue3 = (uintValue4 - 0x30) + intValue3 * 10;
    uintValue4 = (uint32_t)*bytePtr5;
    bytePtr5 = bytePtr5 + 1;
  }
  if (uintValue1 == 0x2d) {
    intValue3 = -intValue3;
  }
  return intValue3;
}
