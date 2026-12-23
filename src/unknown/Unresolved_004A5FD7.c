/*
 * Project I.G.I. (2000) - decompiled function 004A5FD7
 *
 * Name      : Unresolved_004A5FD7
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004A5FD7(void)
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

uint8_t * Unresolved_004A5FD7(void)
{
  uint8_t byteValue1;
  int32_t intValue2;
  uint8_t * bytePtr3;
  uint8_t * bytePtr4;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  byteValue1 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00c32554));
  bytePtr4 = globalData_00c32554;
  if (byteValue1 == 0x22) {
    while( true ) {
      bytePtr3 = bytePtr4;
      byteValue1 = bytePtr3[1];
      bytePtr4 = bytePtr3 + 1;
      if ((byteValue1 == 0x22) || (byteValue1 == 0)) break;
      intValue2 = Unresolved_004AA15C(byteValue1);
      if (intValue2 != 0) {
        bytePtr4 = bytePtr3 + 2;
      }
    }
    if (*bytePtr4 == 0x22) goto label_004a6014;
  }
  else {
    while (0x20 < byteValue1) {
      byteValue1 = bytePtr4[1];
      bytePtr4 = bytePtr4 + 1;
    }
  }
  for (; (*bytePtr4 != 0 && (*bytePtr4 < 0x21)); bytePtr4 = bytePtr4 + 1) {
label_004a6014:
  }
  return bytePtr4;
}
