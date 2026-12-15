/*
 * Project I.G.I. (2000) - decompiled function 00410360
 *
 * Name      : HumanPlayer_SetUnlimitedAmmo
 * Module    : human
 * Signature : uint32_t HumanPlayer_SetUnlimitedAmmo(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_SetUnlimitedAmmo(void)
{
  globalData_0056e214 = 1;
  return 0;
}
