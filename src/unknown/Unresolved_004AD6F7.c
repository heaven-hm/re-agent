/*
 * Project I.G.I. (2000) - decompiled function 004AD6F7
 *
 * Name      : Unresolved_004AD6F7
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD6F7(char *arg1, int32_t arg2)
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

int32_t Unresolved_004AD6F7(char *arg1, int32_t arg2)
{
  char * cPtr1;
  int32_t iVal2;

  iVal2 = arg2;
  for (cPtr1 = arg1; (iVal2 != 0 && (iVal2 = iVal2 + -1, *cPtr1 != '\0')); cPtr1 = cPtr1 + 1)
  {
  }
  if (*cPtr1 == '\0') {
    return (int32_t)cPtr1 - (int32_t)arg1;
  }
  return arg2;
}
