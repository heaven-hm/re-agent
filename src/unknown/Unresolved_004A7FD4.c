/*
 * Project I.G.I. (2000) - decompiled function 004A7FD4
 *
 * Name      : Unresolved_004A7FD4
 * Module    : unknown
 * Signature : long double Unresolved_004A7FD4(uint32_t parameter1,double parameter2,uint32_t parameter3)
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

long double Unresolved_004A7FD4(uint32_t parameter1,double parameter2,uint32_t parameter3)
{
  long double floatValue1;

  if (globalData_00546af0 == 0) {
    floatValue1 = (long double)Unresolved_004A8589(1,parameter1,parameter2,0,parameter2,parameter3);
    return floatValue1;
  }
  _globalData_00936064 = 0x21;
  Unresolved_004A87FC();
  return (long double)parameter2;
}
