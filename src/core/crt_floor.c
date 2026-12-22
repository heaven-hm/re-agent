/*
 * Project I.G.I. (2000) - decompiled function 004A55FE
 *
 * Name      : crt_floor
 * Module    : core
 * Signature : double crt_floor(double doubleValue)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

double crt_floor(double doubleValue)
{
  double param1 = (double)(doubleValue);
  double doubleValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  long double floatValue4;
  uint32_t uintValue5;

  uintValue2 = Unresolved_004A87FC(globalData_00543ea0,0xffff);
  if ((igi_subpiece16((const void *)&(param1), 6) & 0x7ff0) == 0x7ff0) {
    intValue3 = Unresolved_004A86C4();
    if (0 < intValue3) {
      if (intValue3 < 3) {
        Unresolved_004A87FC(uintValue2,0xffff);
        return (double)((long double)param1);
      }
      if (intValue3 == 3) {
        floatValue4 = (long double)Unresolved_004A7FD4();
        return (double)(floatValue4);
      }
    }
    doubleValue1 = param1 + 1.0;
    uintValue5 = 8;
  }
  else {
    floatValue4 = (long double)Unresolved_004A8689(igi_subpiece64((const void *)&(param1), 0),(int32_t)((uint64_t)param1 >> 0x20));
    doubleValue1 = (double)floatValue4;
    if ((doubleValue1 == param1) || ((uintValue2 & 0x20) != 0)) {
      Unresolved_004A87FC(uintValue2,0xffff);
      return (double)((long double)doubleValue1);
    }
    uintValue5 = 0x10;
  }
  floatValue4 = (long double)Unresolved_004A8027(uintValue5,0xb,param1,doubleValue1,uintValue2);
  return (double)(floatValue4);

}
