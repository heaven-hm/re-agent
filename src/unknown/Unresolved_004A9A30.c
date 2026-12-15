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
  int32_t iVal1;
  char inCH;
  uint8_t extraOutDL;
  uint8_t extraOutDL00;
  uint8_t bVal2;
  int32_t unaffEBP;
  long double fVal3;
  unkbyte10 Var4;
  long double inST1;
  unkbyte10 extraOutST1;
  unkbyte10 extraOutST100;
  long double extraOutST101;

  *(uint8_t *)(unaffEBP + -0x90) = 0xfe;
  if (inCH != '\0') {
    iVal1 = Unresolved_004A9BD1();
    if (iVal1 == 0) {
      Var4 = _globalData_005443b0;
      if (*(char *)(unaffEBP + -0x90) < '\x01') {
        *(uint8_t *)(unaffEBP + -0x90) = 1;
      }
      return Var4;
    }
    inST1 = ABS(extraOutST101);
  }
  log2(inST1);
  fVal3 = (long double)Unresolved_004A9B8E();
  fVal3 = (long double)1 + fVal3;
  bVal2 = extraOutDL;
  Var4 = extraOutST1;
  if ((*(uint8_t *)(unaffEBP + -0x9f) & 1) != 0) {
    if (globalData_0093605c == 1) {
      fVal3 = (long double)Unresolved_004A9491();
      bVal2 = extraOutDL00;
      Var4 = extraOutST100;
    }
    else {
      fVal3 = (long double)1 / fVal3;
    }
  }
  if ((bVal2 & 0x40) == 0) {
    fscale(fVal3,Var4);
  }
  Var4 = Unresolved_004A8BC8();
  return Var4;
}
