/*
 * Project I.G.I. (2000) - decompiled function 004658A0
 *
 * Name      : HumanView_GetForward
 * Module    : human
 * Signature : uint32_t HumanView_GetForward(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_GetForward(uint32_t *arg1, int32_t arg2)
{
  *arg1 = *(uint32_t *)(arg2 + 0xfc);
  arg1[1] = *(uint32_t *)(arg2 + 0x108);
  arg1[2] = *(uint32_t *)(arg2 + 0x114);
  return;
}
