/*
 * Project I.G.I. (2000) - decompiled function 004A75E6
 *
 * Name      : Unresolved_004A75E6
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A75E6(char *arg1, int32_t arg2)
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

uint32_t Unresolved_004A75E6(char *arg1, int32_t arg2)
{
  size_t sVal1;

  if (arg2 != 0) {
    sVal1 = Unresolved_004AA730(arg1);
    Unresolved_004ACD70(arg1 + arg2,arg1,sVal1 + 1);
  }
  return;
}
