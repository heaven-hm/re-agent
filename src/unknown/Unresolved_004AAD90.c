/*
 * Project I.G.I. (2000) - decompiled function 004AAD90
 *
 * Name      : Unresolved_004AAD90
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AAD90(int32_t parameter1)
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

uint32_t Unresolved_004AAD90(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = globalData_00c321f8;
  while( true ) {
    if (globalData_00c321f8 + globalData_00c321f4 * 0x14 <= unsignedValue1) {
      return 0;
    }
    if ((uint32_t)(parameter1 - *(int32_t *)(unsignedValue1 + 0xc)) < 0x100000) break;
    unsignedValue1 = unsignedValue1 + 0x14;
  }
  return unsignedValue1;
}
