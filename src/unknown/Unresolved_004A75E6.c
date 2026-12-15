/*
 * Project I.G.I. (2000) - decompiled function 004A75E6
 *
 * Name      : Unresolved_004A75E6
 * Module    : unknown
 * Signature : void Unresolved_004A75E6(char *parameter1,int32_t parameter2)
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

void Unresolved_004A75E6(char *parameter1,int32_t parameter2)
{
  size_t shortValue1;

  if (parameter2 != 0) {
    shortValue1 = Unresolved_004AA730(parameter1);
    Unresolved_004ACD70(parameter1 + parameter2,parameter1,shortValue1 + 1);
  }
  return;
}
