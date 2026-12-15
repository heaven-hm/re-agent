/*
 * Project I.G.I. (2000) - decompiled function 00452910
 *
 * Name      : AIType_GetName
 * Module    : ai
 * Signature : uint8_t * AIType_GetName(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint8_t * AIType_GetName(int32_t parameter1)
{
  return (&globalPointer_string_AITYPE_RPG_0053c9c0)[parameter1];
}
