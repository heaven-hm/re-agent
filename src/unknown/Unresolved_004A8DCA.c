/*
 * Project I.G.I. (2000) - decompiled function 004A8DCA
 *
 * Name      : Unresolved_004A8DCA
 * Module    : unknown
 * Signature : long double Unresolved_004A8DCA(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

long double Unresolved_004A8DCA(void)
{
  CodePointer * charPtr1;
  long double floatValue2;

  charPtr1 = (CodePointer *)swi(6);
  floatValue2 = (long double)(*charPtr1)();
  return floatValue2 / floatValue2;
}
