/*
 * Project I.G.I. (2000) - decompiled function 004A9A41
 *
 * Name      : Unresolved_004A9A41
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9A41(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A9A41(void)
{
  uint8_t extraOutDL;
  uint8_t extraOutDL00;
  uint8_t byteValue1;
  int32_t unaffEBP;
  long double floatValue2;
  unkbyte10 extraOutST1;
  unkbyte10 extraOutST100;
  unkbyte10 Var3;

  *(uint8_t *)(unaffEBP + -0x90) = 0xfe;
  floatValue2 = (long double)Unresolved_004A9B8E();
  floatValue2 = (long double)1 + floatValue2;
  byteValue1 = extraOutDL;
  Var3 = extraOutST1;
  if ((*(uint8_t *)(unaffEBP + -0x9f) & 1) != 0) {
    if (globalData_0093605c == 1) {
      floatValue2 = (long double)Unresolved_004A9491();
      byteValue1 = extraOutDL00;
      Var3 = extraOutST100;
    }
    else {
      floatValue2 = (long double)1 / floatValue2;
    }
  }
  if ((byteValue1 & 0x40) == 0) {
    fscale(floatValue2,Var3);
  }
  Unresolved_004A8BC8();
  return 0;
}
