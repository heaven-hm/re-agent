/*
 * Project I.G.I. (2000) - decompiled function 004A9AFD
 *
 * Name      : Unresolved_004A9AFD
 * Module    : unknown
 * Signature : long double Unresolved_004A9AFD(void)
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

long double Unresolved_004A9AFD(void)
{
  int32_t integerValue1;
  char extraOutputRegister;
  char extraOutputRegister;
  int32_t unaffectedRegister;
  long double floatValue2;

  integerValue1 = Unresolved_004A9BD1();
  if (extraOutputRegister == '\0') {
    floatValue2 = (long double)0;
    if ((integerValue1 == 1) && (extraOutputRegister != '\0')) {
      floatValue2 = -floatValue2;
    }
  }
  else {
    *(uint8_t *)(unaffectedRegister + -0x90) = 2;
    floatValue2 = _globalData_00544540;
    if ((integerValue1 == 1) && (extraOutputRegister != '\0')) {
      floatValue2 = -_globalData_00544540;
    }
  }
  return floatValue2;
}
