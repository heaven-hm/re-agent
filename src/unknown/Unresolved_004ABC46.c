/*
 * Project I.G.I. (2000) - decompiled function 004ABC46
 *
 * Name      : Unresolved_004ABC46
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ABC46(uint8_t *arg1)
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

uint32_t Unresolved_004ABC46(uint8_t *arg1)
{
  uint8_t ** uPtrPtr1;
  int32_t iVal2;

  iVal2 = 0;
  globalData_00936068 = arg1;
  uPtrPtr1 = (uint8_t **)&globalData_005466d8;
  do {
    if (arg1 == *uPtrPtr1) {
      _globalData_00936064 = *(uint32_t *)(iVal2 * 8 + 0x5466dc);
      return;
    }
    uPtrPtr1 = uPtrPtr1 + 2;
    iVal2 = iVal2 + 1;
  } while (uPtrPtr1 < &globalPointer_globalData_00546840);
  if (((uint8_t *)0x12 < arg1) && (arg1 < (uint8_t *)0x25)) {
    _globalData_00936064 = 0xd;
    return;
  }
  if ((arg1 < (uint8_t *)0xbc) || (_globalData_00936064 = 8, (uint8_t *)0xca < arg1)) {
    _globalData_00936064 = 0x16;
  }
  return;
}
