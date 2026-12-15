/*
 * Project I.G.I. (2000) - decompiled function 004A8C37
 *
 * Name      : Unresolved_004A8C37
 * Module    : unknown
 * Signature : long double Unresolved_004A8C37(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

long double Unresolved_004A8C37(void)
{
  long double floatValue1;
  int32_t unaffectedRegister;
  unkbyte10 inputRegister;
  long double floatValue2;
  long double inputRegister;

  *(unkbyte10 *)(unaffectedRegister + -0x9e) = inputRegister;
  floatValue1 = *(long double *)(unaffectedRegister + -0x9e);
  floatValue2 = floatValue1;
  if ((*(uint8_t *)(unaffectedRegister + -0x97) & 0x40) != 0) {
    *(long double *)(unaffectedRegister + -0x9e) = inputRegister;
    floatValue2 = *(long double *)(unaffectedRegister + -0x9e);
    inputRegister = floatValue1;
    if ((*(uint8_t *)(unaffectedRegister + -0x97) & 0x40) != 0) {
      *(uint8_t *)(unaffectedRegister + -0x90) = 7;
      goto label_004a8c73;
    }
  }
  *(uint8_t *)(unaffectedRegister + -0x90) = 1;
label_004a8c73:
  return floatValue2 + inputRegister;
}
