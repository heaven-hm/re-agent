/*
 * Project I.G.I. (2000) - decompiled function 004AD6F7
 *
 * Name      : Unresolved_004AD6F7
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD6F7(char * param1, int32_t param2)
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

int32_t Unresolved_004AD6F7(char * param1, int32_t param2)
{
  char * charPtr1;
  int32_t intValue2;

  intValue2 = param2;
  for (charPtr1 = param1; (intValue2 != 0 && (intValue2 = intValue2 + -1, *charPtr1 != '\0')); charPtr1 = charPtr1 + 1)
  {
  }
  if (*charPtr1 == '\0') {
    return (int32_t)charPtr1 - (int32_t)param1;
  }
  return param2;
}
