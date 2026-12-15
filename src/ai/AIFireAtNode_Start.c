/*
 * Project I.G.I. (2000) - decompiled function 0048ECA0
 *
 * Name      : AIFireAtNode_Start
 * Module    : ai
 * Signature : uint32_t AIFireAtNode_Start(uint32_t arg1, int32_t arg2)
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

uint32_t AIFireAtNode_Start(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  *(CodePointer **)(arg2 + 0x18) = AIFireAtNode_Update;
  *(uint8_t *)(iVal1 + 0x19) = 0;
  *(uint32_t *)(iVal1 + 0x14) = 0xffffffff;
  return;
}
