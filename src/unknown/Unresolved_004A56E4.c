/*
 * Project I.G.I. (2000) - decompiled function 004A56E4
 *
 * Name      : Unresolved_004A56E4
 * Module    : unknown
 * Signature : long double Unresolved_004A56E4(void)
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

long double Unresolved_004A56E4(void)
{
  uint16_t inputRegister;
  long double inputRegister;
  long double inputRegister;
  long double extraOutputRegister;

  do {
    if (globalData_0093605c == 1) {
      inputRegister = (long double)Unresolved_004A96AC();
      inputRegister = extraOutputRegister;
    }
    else {
      inputRegister = inputRegister - (long double)(unkint10)(inputRegister / inputRegister) * inputRegister;
    }
  } while ((inputRegister & 0x400) != 0);
  return inputRegister;
}
