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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

long double MathSys_Invoke18(void)
{
  int32_t intValue1;
  int32_t unaffEBP;
  long double inST0;
  long double inST1;
  double adStack_78 [2];
  uint32_t stackUint_64;

  stackUint_64 = 0x4a9c15;
  intValue1 = Unresolved_004A9E2C((double)inST1,(double)inST0,adStack_78);
  if (intValue1 == 0) {
    return (long double)adStack_78[0];
  }
  *(uint8_t *)(unaffEBP + -0x90) = 1;
  return (long double)adStack_78[0];
}
