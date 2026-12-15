/*
 * Project I.G.I. (2000) - decompiled function 004A5C30
 *
 * Name      : Unresolved_004A5C30
 * Module    : unknown
 * Signature : long double Unresolved_004A5C30(double parameter1)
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

long double Unresolved_004A5C30(double parameter1)
{
  double doubleValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  long double floatValue4;
  uint32_t unsignedValue5;

  unsignedValue2 = Unresolved_004A87FC(globalData_00543f10,0xffff);
  if ((igi_subpiece16((const void *)&(parameter1), 6) & 0x7ff0) == 0x7ff0) {
    integerValue3 = Unresolved_004A86C4();
    if (0 < integerValue3) {
      if (integerValue3 < 3) {
        Unresolved_004A87FC(unsignedValue2,0xffff);
        return (long double)parameter1;
      }
      if (integerValue3 == 3) {
        floatValue4 = (long double)Unresolved_004A7FD4();
        return floatValue4;
      }
    }
    doubleValue1 = parameter1 + 1.0;
    unsignedValue5 = 8;
  }
  else {
    floatValue4 = (long double)Unresolved_004A8689(igi_subpiece64((const void *)&(parameter1), 0),(int32_t)((uint64_t)parameter1 >> 0x20));
    doubleValue1 = (double)floatValue4;
    if ((doubleValue1 == parameter1) || ((unsignedValue2 & 0x20) != 0)) {
      Unresolved_004A87FC(unsignedValue2,0xffff);
      return (long double)doubleValue1;
    }
    unsignedValue5 = 0x10;
  }
  floatValue4 = (long double)Unresolved_004A8027(unsignedValue5,0xc,parameter1,doubleValue1,unsignedValue2);
  return floatValue4;
}
