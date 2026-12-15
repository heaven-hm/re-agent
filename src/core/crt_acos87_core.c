/*
 * Project I.G.I. (2000) - decompiled function 0051682D
 *
 * Name      : crt_acos87_core
 * Module    : core
 * Signature : long double crt_acos87_core(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double crt_acos87_core(int32_t arg1, uint32_t arg2)
{
  uint32_t inEAX;
  bool inZF;
  int16_t inFPUControlWord;
  long double inST0;
  long double extraOutST0;
  long double fVal1;

  if (inZF) {
    if (((inEAX & 0xfffff) == 0) && (arg1 == 0)) {
label_005168af:
      fVal1 = _globalData_005443b0;
    }
    else {
      fVal1 = (long double)Unresolved_004A9CCC();
    }
    if (globalData_00936058 == 0) {
      fVal1 = (long double)Unresolved_004A9C57();
      return fVal1;
    }
  }
  else {
    if (inFPUControlWord != 0x27f) {
      inEAX = Unresolved_004A9CB5();
      inST0 = extraOutST0;
    }
    if (inEAX < 0x3ff00000) {
      fVal1 = (long double)fpatan(SQRT(((long double)1 - inST0) * ((long double)1 + inST0)),inST0);
    }
    else {
      if ((0x3ff00000 < inEAX) || ((arg2 & 0xfffff) != 0 || arg1 != 0)) goto label_005168af;
      if ((arg2 & 0x80000000) == 0) {
        fVal1 = (long double)0;
      }
      else {
        fVal1 = (long double)3.141592653589793;
      }
    }
    if (globalData_00936058 == 0) {
      fVal1 = (long double)__math_exit();
      return fVal1;
    }
  }
  return fVal1;
}
