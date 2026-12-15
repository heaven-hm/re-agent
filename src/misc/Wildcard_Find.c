/*
 * Project I.G.I. (2000) - decompiled function 004B09C0
 *
 * Name      : Wildcard_Find
 * Module    : misc
 * Signature : uint32_t Wildcard_Find(uint32_t start, uint32_t end, uint32_t groups, uint32_t wildcard, uint32_t text, uint32_t nocase)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Wildcard_Find(uint32_t start, uint32_t end, uint32_t groups, uint32_t wildcard, uint32_t text, uint32_t nocase)
{
  uint8_t localVar_200 [512];

  Wildcard_ToRegex(localVar_200,wildcard);
  Regex_Find(start,end,groups,localVar_200,text,nocase);
  return 0;
}
