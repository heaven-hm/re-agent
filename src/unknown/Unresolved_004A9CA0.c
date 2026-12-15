/*
 * Project I.G.I. (2000) - decompiled function 004A9CA0
 *
 * Name      : Unresolved_004A9CA0
 * Module    : unknown
 * Signature : unkbyte10 Unresolved_004A9CA0(void)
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

unkbyte10 Unresolved_004A9CA0(void)
{
  long double inputRegister;
  long double floatValue1;
  unkbyte10 Var2;

  floatValue1 = (long double)f2xm1(-(ROUND(inputRegister) - inputRegister));
  Var2 = fscale((long double)1 + floatValue1,ROUND(inputRegister));
  return Var2;
}
