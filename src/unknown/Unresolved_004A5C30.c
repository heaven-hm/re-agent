/*
 * Project I.G.I. (2000) - decompiled function 004A5C30
 *
 * Name      : Unresolved_004A5C30
 * Module    : unknown
 * Signature : long double Unresolved_004A5C30(double arg1)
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

long double Unresolved_004A5C30(double arg1)
{
  double dVal1;
  uint32_t uVal2;
  int32_t iVal3;
  long double fVal4;
  uint32_t uVal5;

  uVal2 = Unresolved_004A87FC(globalData_00543f10,0xffff);
  if ((igi_subpiece16((const void *)&(arg1), 6) & 0x7ff0) == 0x7ff0) {
    iVal3 = Unresolved_004A86C4();
    if (0 < iVal3) {
      if (iVal3 < 3) {
        Unresolved_004A87FC(uVal2,0xffff);
        return (long double)arg1;
      }
      if (iVal3 == 3) {
        fVal4 = (long double)Unresolved_004A7FD4();
        return fVal4;
      }
    }
    dVal1 = arg1 + 1.0;
    uVal5 = 8;
  }
  else {
    fVal4 = (long double)Unresolved_004A8689(igi_subpiece64((const void *)&(arg1), 0),(int32_t)((uint64_t)arg1 >> 0x20));
    dVal1 = (double)fVal4;
    if ((dVal1 == arg1) || ((uVal2 & 0x20) != 0)) {
      Unresolved_004A87FC(uVal2,0xffff);
      return (long double)dVal1;
    }
    uVal5 = 0x10;
  }
  fVal4 = (long double)Unresolved_004A8027(uVal5,0xc,arg1,dVal1,uVal2);
  return fVal4;
}
