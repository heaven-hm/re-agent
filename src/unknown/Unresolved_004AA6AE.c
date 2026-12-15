/*
 * Project I.G.I. (2000) - decompiled function 004AA6AE
 *
 * Name      : Unresolved_004AA6AE
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA6AE(uint32_t arg1)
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

uint32_t Unresolved_004AA6AE(uint32_t arg1)
{
  int32_t iVal1;
  uint32_t dwBytes;

  if (globalData_00c3242c == 3) {
    if ((arg1 <= globalData_00c321fc) && (iVal1 = Unresolved_004AB0E4(arg1), iVal1 != 0)) {
      return;
    }
  }
  else if (globalData_00c3242c == 2) {
    if (arg1 == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = arg1 + 0xf & 0xfffffff0;
    }
    if ((dwBytes <= globalData_005466d4) && (iVal1 = Unresolved_004AB891(dwBytes >> 4), iVal1 != 0)) {
      return;
    }
    goto label_004aa711;
  }
  if (arg1 == 0) {
    arg1 = 1;
  }
  dwBytes = arg1 + 0xf & 0xfffffff0;
label_004aa711:
  HeapAlloc(globalData_00c32428,0,dwBytes);
  return;
}
