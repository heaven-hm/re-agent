/*
 * Project I.G.I. (2000) - decompiled function 004A96AC
 *
 * Name      : Unresolved_004A96AC
 * Module    : unknown
 * Signature : long double Unresolved_004A96AC(void)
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

long double Unresolved_004A96AC(void)
{
  long double inputRegister;
  long double floatValue1;
  long double inputRegister;

  if (((uint32_t)((long double)inputRegister >> 0x30) & 0x7fff0000) != 0) {
    floatValue1 = (long double)Unresolved_004A94A6();
    return floatValue1;
  }
  if (igi_subpiece80((const void *)&(inputRegister), 0) == 0 && (int32_t)((long double)inputRegister >> 0x20) == 0) {
    return inputRegister - (long double)(unkint10)(inputRegister / inputRegister) * inputRegister;
  }
  floatValue1 = (long double)Unresolved_004A94A6(inputRegister * (long double)_globalData_00544414);
  return floatValue1;
}
