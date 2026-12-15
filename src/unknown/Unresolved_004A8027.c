/*
 * Project I.G.I. (2000) - decompiled function 004A8027
 *
 * Name      : Unresolved_004A8027
 * Module    : unknown
 * Signature : long double Unresolved_004A8027(uint32_t arg1, uint32_t arg2, uint64_t arg3, double arg4, uint32_t arg5)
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

long double Unresolved_004A8027(uint32_t arg1, uint32_t arg2, uint64_t arg3, double arg4, uint32_t arg5)
{
  int32_t iVal1;
  long double fVal2;

  iVal1 = Unresolved_004A8372(arg1,&arg4,arg5);
  if (iVal1 == 0) {
    Unresolved_004A80BF();
  }
  iVal1 = Unresolved_004A865C(arg1);
  if ((globalData_00546af0 == 0) && (iVal1 != 0)) {
    fVal2 = (long double)Unresolved_004A8589(iVal1,arg2,arg3,0,arg4,arg5);
    return fVal2;
  }
  Unresolved_004A8611(iVal1);
  Unresolved_004A87FC();
  return (long double)arg4;
}
