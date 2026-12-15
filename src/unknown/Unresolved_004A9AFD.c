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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

long double Unresolved_004A9AFD(void)
{
  int32_t intValue1;
  char extraOutCL;
  char extraOutCH;
  int32_t unaffEBP;
  long double floatValue2;

  intValue1 = Unresolved_004A9BD1();
  if (extraOutCL == '\0') {
    floatValue2 = (long double)0;
    if ((intValue1 == 1) && (extraOutCH != '\0')) {
      floatValue2 = -floatValue2;
    }
  }
  else {
    *(uint8_t *)(unaffEBP + -0x90) = 2;
    floatValue2 = _globalData_00544540;
    if ((intValue1 == 1) && (extraOutCH != '\0')) {
      floatValue2 = -_globalData_00544540;
    }
  }
  return floatValue2;
}
