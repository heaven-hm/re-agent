/*
 * Project I.G.I. (2000) - decompiled function 004A8027
 *
 * Name      : Unresolved_004A8027
 * Module    : unknown
 * Signature : long double Unresolved_004A8027(uint32_t param1, uint32_t param2, uint64_t param3, double param4, uint32_t param5)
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

long double Unresolved_004A8027(uint32_t param1, uint32_t param2, uint64_t param3, double param4, uint32_t param5)
{
  int32_t intValue1;
  long double floatValue2;

  intValue1 = Unresolved_004A8372(param1,&param4,param5);
  if (intValue1 == 0) {
    Unresolved_004A80BF();
  }
  intValue1 = Unresolved_004A865C(param1);
  if ((globalData_00546af0 == 0) && (intValue1 != 0)) {
    floatValue2 = (long double)Unresolved_004A8589(intValue1,param2,param3,0,param4,param5);
    return floatValue2;
  }
  Unresolved_004A8611(intValue1);
  Unresolved_004A87FC();
  return (long double)param4;
}
