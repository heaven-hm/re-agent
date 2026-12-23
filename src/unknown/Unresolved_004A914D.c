/*
 * Project I.G.I. (2000) - decompiled function 004A914D
 *
 * Name      : Unresolved_004A914D
 * Module    : unknown
 * Signature : unkbyte10 Unresolved_004A914D(void)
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

unkbyte10 Unresolved_004A914D(void)
{
  CodePointer * charPtr1;
  unkbyte10 Var2;

  charPtr1 = (CodePointer *)swi(6);
  Var2 = (*charPtr1)();
  Unresolved_004A8CA0();
  return Var2;
}
