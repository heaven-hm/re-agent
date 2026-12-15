/*
 * Project I.G.I. (2000) - decompiled function 00488200
 *
 * Name      : GuardGenerator_Changed
 * Module    : ai
 * Signature : uint32_t GuardGenerator_Changed(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardGenerator_Changed(int32_t group)
{
  VarString_Bind(group + 0x20,group);
  GuardGenerator_Snapshot(group);
  return 0;
}
