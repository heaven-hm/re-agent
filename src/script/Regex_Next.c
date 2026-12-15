/*
 * Project I.G.I. (2000) - decompiled function 004B07A0
 *
 * Name      : Regex_Next
 * Module    : script
 * Signature : uint32_t Regex_Next(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Next(int32_t arg1, int32_t arg2, int32_t arg3)
{
  if (arg2 < 0) {
    return 0xffffffff;
  }
  if (arg3 == 0) {
    return *(uint32_t *)(arg1 + 0x10 + arg2 * 0x14);
  }
  return *(uint32_t *)(arg1 + 0xc + arg2 * 0x14);
}
