/*
 * Project I.G.I. (2000) - decompiled function 004AA3B4
 *
 * Name      : Unresolved_004AA3B4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA3B4(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AA3B4(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = &globalData_00c32320;
  for (intValue1 = 0x40; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  *(uint8_t *)uintPtr2 = 0;
  globalData_00c32200 = 0;
  globalData_00c3221c = 0;
  globalData_00c32424 = 0;
  globalData_00c32210 = 0;
  globalData_00c32214 = 0;
  globalData_00c32218 = 0;
  return 0;
}
