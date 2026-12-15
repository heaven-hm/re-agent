/*
 * Project I.G.I. (2000) - decompiled function 0051682D
 *
 * Name      : crt_acos87_core
 * Module    : core
 * Signature : long double crt_acos87_core(int32_t parameter1,uint32_t parameter2)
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

long double crt_acos87_core(int32_t parameter1,uint32_t parameter2)
{
  uint32_t inputRegister;
  bool inputRegister;
  int16_t inputRegister;
  long double inputRegister;
  long double extraOutputRegister;
  long double floatValue1;

  if (inputRegister) {
    if (((inputRegister & 0xfffff) == 0) && (parameter1 == 0)) {
label_005168af:
      floatValue1 = _globalData_005443b0;
    }
    else {
      floatValue1 = (long double)Unresolved_004A9CCC();
    }
    if (globalData_00936058 == 0) {
      floatValue1 = (long double)Unresolved_004A9C57();
      return floatValue1;
    }
  }
  else {
    if (inputRegister != 0x27f) {
      inputRegister = Unresolved_004A9CB5();
      inputRegister = extraOutputRegister;
    }
    if (inputRegister < 0x3ff00000) {
      floatValue1 = (long double)fpatan(SQRT(((long double)1 - inputRegister) * ((long double)1 + inputRegister)),inputRegister);
    }
    else {
      if ((0x3ff00000 < inputRegister) || ((parameter2 & 0xfffff) != 0 || parameter1 != 0)) goto label_005168af;
      if ((parameter2 & 0x80000000) == 0) {
        floatValue1 = (long double)0;
      }
      else {
        floatValue1 = (long double)3.141592653589793;
      }
    }
    if (globalData_00936058 == 0) {
      floatValue1 = (long double)__math_exit();
      return floatValue1;
    }
  }
  return floatValue1;
}
