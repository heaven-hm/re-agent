/*
 * Project I.G.I. (2000) - decompiled function 0048E080
 *
 * Name      : AILookAtEvent_Start
 * Module    : ai
 * Signature : uint32_t AILookAtEvent_Start(uint32_t arg1, int32_t arg2)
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

uint32_t AILookAtEvent_Start(uint32_t arg1, int32_t arg2)
{
  *(CodePointer **)(arg2 + 0x18) = AILookAtEvent_Update;
  *(uint32_t *)(*(int32_t *)(arg2 + 0x28) + 0x24) = 0xffffffff;
  return;
}
