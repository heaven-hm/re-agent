/*
 * Project I.G.I. (2000) - decompiled function 004A5FD7
 *
 * Name      : Unresolved_004A5FD7
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004A5FD7(void)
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

uint8_t * Unresolved_004A5FD7(void)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  uint8_t *bytePointer4;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  byteValue1 = *globalData_00c32554;
  bytePointer4 = globalData_00c32554;
  if (byteValue1 == 0x22) {
    while( true ) {
      bytePointer3 = bytePointer4;
      byteValue1 = bytePointer3[1];
      bytePointer4 = bytePointer3 + 1;
      if ((byteValue1 == 0x22) || (byteValue1 == 0)) break;
      integerValue2 = Unresolved_004AA15C(byteValue1);
      if (integerValue2 != 0) {
        bytePointer4 = bytePointer3 + 2;
      }
    }
    if (*bytePointer4 == 0x22) goto label_004a6014;
  }
  else {
    while (0x20 < byteValue1) {
      byteValue1 = bytePointer4[1];
      bytePointer4 = bytePointer4 + 1;
    }
  }
  for (; (*bytePointer4 != 0 && (*bytePointer4 < 0x21)); bytePointer4 = bytePointer4 + 1) {
label_004a6014:
  }
  return bytePointer4;
}
