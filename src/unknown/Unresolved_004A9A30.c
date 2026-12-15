/*
 * Project I.G.I. (2000) - decompiled function 004A9A30
 *
 * Name      : Unresolved_004A9A30
 * Module    : unknown
 * Signature : unkbyte10 Unresolved_004A9A30(void)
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

unkbyte10 Unresolved_004A9A30(void)
{
  int32_t integerValue1;
  char inputRegister;
  uint8_t extraOutputRegister;
  uint8_t extraOutputRegister;
  uint8_t byteValue2;
  int32_t unaffectedRegister;
  long double floatValue3;
  unkbyte10 Var4;
  long double inputRegister;
  unkbyte10 extraOutputRegister;
  unkbyte10 extraOutputRegister;
  long double extraOutputRegister;

  *(uint8_t *)(unaffectedRegister + -0x90) = 0xfe;
  if (inputRegister != '\0') {
    integerValue1 = Unresolved_004A9BD1();
    if (integerValue1 == 0) {
      Var4 = _globalData_005443b0;
      if (*(char *)(unaffectedRegister + -0x90) < '\x01') {
        *(uint8_t *)(unaffectedRegister + -0x90) = 1;
      }
      return Var4;
    }
    inputRegister = ABS(extraOutputRegister);
  }
  log2(inputRegister);
  floatValue3 = (long double)Unresolved_004A9B8E();
  floatValue3 = (long double)1 + floatValue3;
  byteValue2 = extraOutputRegister;
  Var4 = extraOutputRegister;
  if ((*(uint8_t *)(unaffectedRegister + -0x9f) & 1) != 0) {
    if (globalData_0093605c == 1) {
      floatValue3 = (long double)Unresolved_004A9491();
      byteValue2 = extraOutputRegister;
      Var4 = extraOutputRegister;
    }
    else {
      floatValue3 = (long double)1 / floatValue3;
    }
  }
  if ((byteValue2 & 0x40) == 0) {
    fscale(floatValue3,Var4);
  }
  Var4 = Unresolved_004A8BC8();
  return Var4;
}
