/*
 * Project I.G.I. (2000) - decompiled function 004A7F1C
 *
 * Name      : Unresolved_004A7F1C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A7F1C(int32_t *parameter1)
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

uint32_t Unresolved_004A7F1C(int32_t *parameter1)
{
  *parameter1 = *parameter1 + 4;
  return ((uint32_t)(((uint64_t)((int16_t)((uint32_t)*parameter1 >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(*parameter1 + -4)) & 0xFFFFULL)));
}
