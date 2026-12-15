/*
 * Project I.G.I. (2000) - decompiled function 004B0670
 *
 * Name      : Regex_ClassHas
 * Module    : script
 * Signature : int32_t Regex_ClassHas(int32_t parameter1,int32_t parameter2,int32_t parameter3)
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

int32_t Regex_ClassHas(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  return (int32_t)*(char *)(parameter3 * 0x100 + parameter1 + parameter2);
}
