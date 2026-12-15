/*
 * Project I.G.I. (2000) - decompiled function 004A9A41
 *
 * Name      : Unresolved_004A9A41
 * Module    : unknown
 * Signature : void Unresolved_004A9A41(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004A9A41(void)
{
  uint8_t extraOutputRegister;
  uint8_t extraOutputRegister;
  uint8_t byteValue1;
  int32_t unaffectedRegister;
  long double floatValue2;
  unkbyte10 extraOutputRegister;
  unkbyte10 extraOutputRegister;
  unkbyte10 Var3;

  *(uint8_t *)(unaffectedRegister + -0x90) = 0xfe;
  floatValue2 = (long double)Unresolved_004A9B8E();
  floatValue2 = (long double)1 + floatValue2;
  byteValue1 = extraOutputRegister;
  Var3 = extraOutputRegister;
  if ((*(uint8_t *)(unaffectedRegister + -0x9f) & 1) != 0) {
    if (globalData_0093605c == 1) {
      floatValue2 = (long double)Unresolved_004A9491();
      byteValue1 = extraOutputRegister;
      Var3 = extraOutputRegister;
    }
    else {
      floatValue2 = (long double)1 / floatValue2;
    }
  }
  if ((byteValue1 & 0x40) == 0) {
    fscale(floatValue2,Var3);
  }
  Unresolved_004A8BC8();
  return;
}
