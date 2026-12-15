/*
 * Project I.G.I. (2000) - decompiled function 004A7290
 *
 * Name      : Unresolved_004A7290
 * Module    : unknown
 * Signature : void Unresolved_004A7290(int32_t flag,char *argument,char *number)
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

void Unresolved_004A7290(int32_t flag,char *argument,char *number)
{
  uint32_t localValue_c;
  uint32_t localValue_8;

  if (flag == 0) {
    Unresolved_004ACB45(&number,number);
    *(char **)argument = number;
    return;
  }
  Unresolved_004ACB18(&localValue_c);
  *(uint32_t *)argument = localValue_c;
  *(uint32_t *)(argument + 4) = localValue_8;
  return;
}
