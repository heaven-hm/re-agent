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
  uint8_t bVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  uint8_t * bPtr4;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  bVal1 = *globalData_00c32554;
  bPtr4 = globalData_00c32554;
  if (bVal1 == 0x22) {
    while( true ) {
      bPtr3 = bPtr4;
      bVal1 = bPtr3[1];
      bPtr4 = bPtr3 + 1;
      if ((bVal1 == 0x22) || (bVal1 == 0)) break;
      iVal2 = Unresolved_004AA15C(bVal1);
      if (iVal2 != 0) {
        bPtr4 = bPtr3 + 2;
      }
    }
    if (*bPtr4 == 0x22) goto label_004a6014;
  }
  else {
    while (0x20 < bVal1) {
      bVal1 = bPtr4[1];
      bPtr4 = bPtr4 + 1;
    }
  }
  for (; (*bPtr4 != 0 && (*bPtr4 < 0x21)); bPtr4 = bPtr4 + 1) {
label_004a6014:
  }
  return bPtr4;
}
