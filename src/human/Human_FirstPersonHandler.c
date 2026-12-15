/*
 * Project I.G.I. (2000) - decompiled function 00460090
 *
 * Name      : Human_FirstPersonHandler
 * Module    : human
 * Signature : uint32_t Human_FirstPersonHandler(int32_t arg1, int32_t *arg2)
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

uint32_t Human_FirstPersonHandler(int32_t arg1, int32_t *arg2)
{
  if ((*arg2 == 0) || (*(char *)(*(int32_t *)(arg1 + 0x4ec) + 0xd9) == '\0')) {
    *arg2 = 0;
    return;
  }
  *arg2 = 1;
  return;
}
