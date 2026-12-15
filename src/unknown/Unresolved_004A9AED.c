/*
 * Project I.G.I. (2000) - decompiled function 004A9AED
 *
 * Name      : Unresolved_004A9AED
 * Module    : unknown
 * Signature : long double Unresolved_004A9AED(void)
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

long double Unresolved_004A9AED(void)
{
  char inputRegister;
  int32_t unaffectedRegister;
  long double floatValue1;
  unkbyte10 inputRegister;

  if (inputRegister == '\0') {
    floatValue1 = (long double)log2(inputRegister);
    return (long double)0.6931471805599453 * floatValue1;
  }
  floatValue1 = _globalData_005443b0;
  if (*(char *)(unaffectedRegister + -0x90) < '\x01') {
    *(uint8_t *)(unaffectedRegister + -0x90) = 1;
  }
  return floatValue1;
}
