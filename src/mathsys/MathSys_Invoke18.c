/*
 * Project I.G.I. (2000) - decompiled function 004A9C05
 *
 * Name      : MathSys_Invoke18
 * Module    : mathsys
 * Signature : long double MathSys_Invoke18(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

long double MathSys_Invoke18(void)
{
  int32_t integerValue1;
  int32_t unaffectedRegister;
  long double inputRegister;
  long double inputRegister;
  double adStack_78 [2];
  uint32_t stackUnsignedValue_64;

  stackUnsignedValue_64 = 0x4a9c15;
  integerValue1 = Unresolved_004A9E2C((double)inputRegister,(double)inputRegister,adStack_78);
  if (integerValue1 == 0) {
    return (long double)adStack_78[0];
  }
  *(uint8_t *)(unaffectedRegister + -0x90) = 1;
  return (long double)adStack_78[0];
}
