/*
 * Project I.G.I. (2000) - decompiled function 0048BBD0
 *
 * Name      : AICombat_EnterStand
 * Module    : ai
 * Signature : void AICombat_EnterStand(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_EnterStand(int32_t parameter1,int32_t parameter2)
{
  *(CodePointer **)(parameter2 + 0x18) = AICombat_Stand;
  *(CodePointer **)(parameter2 + 0x1c) = AICombat_EnterStand;
  *(uint32_t *)(parameter1 + 0x3e50) = 0;
  return;
}
