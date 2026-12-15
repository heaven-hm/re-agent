/*
 * Project I.G.I. (2000) - decompiled function 004A8027
 *
 * Name      : Unresolved_004A8027
 * Module    : unknown
 * Signature : long double Unresolved_004A8027(uint32_t parameter1,uint32_t parameter2,uint64_t parameter3,double parameter4, uint32_t parameter5)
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

long double Unresolved_004A8027(uint32_t parameter1,uint32_t parameter2,uint64_t parameter3,double parameter4, uint32_t parameter5)
{
  int32_t integerValue1;
  long double floatValue2;

  integerValue1 = Unresolved_004A8372(parameter1,&parameter4,parameter5);
  if (integerValue1 == 0) {
    Unresolved_004A80BF();
  }
  integerValue1 = Unresolved_004A865C(parameter1);
  if ((globalData_00546af0 == 0) && (integerValue1 != 0)) {
    floatValue2 = (long double)Unresolved_004A8589(integerValue1,parameter2,parameter3,0,parameter4,parameter5);
    return floatValue2;
  }
  Unresolved_004A8611(integerValue1);
  Unresolved_004A87FC();
  return (long double)parameter4;
}
