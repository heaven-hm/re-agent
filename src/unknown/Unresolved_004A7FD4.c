/*
 * Project I.G.I. (2000) - decompiled function 004A7FD4
 *
 * Name      : Unresolved_004A7FD4
 * Module    : unknown
 * Signature : long double Unresolved_004A7FD4(uint32_t arg1, double arg2, uint32_t arg3)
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

long double Unresolved_004A7FD4(uint32_t arg1, double arg2, uint32_t arg3)
{
  long double fVal1;

  if (globalData_00546af0 == 0) {
    fVal1 = (long double)Unresolved_004A8589(1,arg1,arg2,0,arg2,arg3);
    return fVal1;
  }
  _globalData_00936064 = 0x21;
  Unresolved_004A87FC();
  return (long double)arg2;
}
