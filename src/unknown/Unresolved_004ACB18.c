/*
 * Project I.G.I. (2000) - decompiled function 004ACB18
 *
 * Name      : Unresolved_004ACB18
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ACB18(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004ACB18(uint32_t param1, uint32_t param2)
{
  uint8_t localVar_10 [12];

  Crt_StringToLongDouble12(localVar_10,&param2,param2,0,0,0,0);
  Crt_LongDouble12ToDouble(localVar_10,param1);
  return 0;
}
