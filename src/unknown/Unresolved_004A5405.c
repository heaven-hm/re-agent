/*
 * Project I.G.I. (2000) - decompiled function 004A5405
 *
 * Name      : Unresolved_004A5405
 * Module    : unknown
 * Signature : int32_t Unresolved_004A5405(uint8_t *arg1)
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

int32_t Unresolved_004A5405(uint8_t *arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint8_t * bPtr5;

  while( true ) {
    if (globalData_0054427c < 2) {
      uVal1 = (uint8_t)globalPointer_globalData_00544070[(uint32_t)*arg1 * 2] & 8;
    }
    else {
      uVal1 = Unresolved_004A7F2A(*arg1,8);
    }
    if (uVal1 == 0) break;
    arg1 = arg1 + 1;
  }
  uVal1 = (uint32_t)*arg1;
  bPtr5 = arg1 + 1;
  if ((uVal1 == 0x2d) || (uVal4 = uVal1, uVal1 == 0x2b)) {
    uVal4 = (uint32_t)*bPtr5;
    bPtr5 = arg1 + 2;
  }
  iVal3 = 0;
  while( true ) {
    if (globalData_0054427c < 2) {
      uVal2 = (uint8_t)globalPointer_globalData_00544070[uVal4 * 2] & 4;
    }
    else {
      uVal2 = Unresolved_004A7F2A(uVal4,4);
    }
    if (uVal2 == 0) break;
    iVal3 = (uVal4 - 0x30) + iVal3 * 10;
    uVal4 = (uint32_t)*bPtr5;
    bPtr5 = bPtr5 + 1;
  }
  if (uVal1 == 0x2d) {
    iVal3 = -iVal3;
  }
  return iVal3;
}
