/*
 * Project I.G.I. (2000) - decompiled function 004A5AA8
 *
 * Name      : Unresolved_004A5AA8
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5AA8(void)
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

uint32_t Unresolved_004A5AA8(void)
{
  if (globalPointer_Unresolved_004A5363_00543e8c != (uint8_t *)0x0) {
    (*(CodePointer *)globalPointer_Unresolved_004A5363_00543e8c)();
  }
  Unresolved_004A5B90(&globalData_00536008,&globalData_00536014);
  Unresolved_004A5B90(&globalData_00536000,&globalData_00536004);
  return 0;
}
