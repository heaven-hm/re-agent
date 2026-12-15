/*
 * Project I.G.I. (2000) - decompiled function 00464720
 *
 * Name      : HumanView_ClearAngles
 * Module    : human
 * Signature : void HumanView_ClearAngles(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_ClearAngles(int32_t parameter1)
{
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0;
  *(uint32_t *)(parameter1 + 300) = 0;
  *(uint32_t *)(parameter1 + 0x130) = 0;
  *(uint32_t *)(parameter1 + 0x134) = 0;
  return;
}
