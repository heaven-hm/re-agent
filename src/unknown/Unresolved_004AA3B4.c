/*
 * Project I.G.I. (2000) - decompiled function 004AA3B4
 *
 * Name      : Unresolved_004AA3B4
 * Module    : unknown
 * Signature : void Unresolved_004AA3B4(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AA3B4(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = &globalData_00c32320;
  for (integerValue1 = 0x40; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint8_t *)unsignedPointer2 = 0;
  globalData_00c32200 = 0;
  globalData_00c3221c = 0;
  globalData_00c32424 = 0;
  globalData_00c32210 = 0;
  globalData_00c32214 = 0;
  globalData_00c32218 = 0;
  return;
}
