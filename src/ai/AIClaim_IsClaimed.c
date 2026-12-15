/*
 * Project I.G.I. (2000) - decompiled function 004532D0
 *
 * Name      : AIClaim_IsClaimed
 * Module    : ai
 * Signature : uint32_t AIClaim_IsClaimed(int32_t parameter1)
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

uint32_t AIClaim_IsClaimed(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)*globalData_005bda28;
  unsignedPointer2 = globalData_005bda28;
  while( true ) {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      return 0;
    }
    if (unsignedPointer2[2] == parameter1) break;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedPointer1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
