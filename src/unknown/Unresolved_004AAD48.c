/*
 * Project I.G.I. (2000) - decompiled function 004AAD48
 *
 * Name      : Unresolved_004AAD48
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AAD48(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AAD48(uint32_t param1)
{
  globalData_00c321f8 = HeapAlloc(globalData_00c32428,0,0x140);
  if (globalData_00c321f8 == (LPVOID)0x0) {
    return 0;
  }
  globalData_00c321f0 = 0;
  globalData_00c321f4 = 0;
  globalData_00c321ec = globalData_00c321f8;
  globalData_00c321fc = param1;
  globalData_00c321e4 = 0x10;
  return 1;
}
