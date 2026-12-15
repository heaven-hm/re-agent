/*
 * Project I.G.I. (2000) - decompiled function 00459680
 *
 * Name      : SoldierPistol_DieUpdate
 * Module    : human
 * Signature : void SoldierPistol_DieUpdate(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_DieUpdate(int32_t parameter1,int32_t parameter2)
{
  *(double *)(parameter2 + 0x20) = *(double *)(parameter2 + 0xd38) + *(double *)(parameter2 + 0x20);
  *(double *)(parameter2 + 0x28) = *(double *)(parameter2 + 0xd40) + *(double *)(parameter2 + 0x28);
  *(double *)(parameter2 + 0x30) = *(double *)(parameter2 + 0xd48) + *(double *)(parameter2 + 0x30);
  if ((*(uint8_t *)(parameter1 + 8) & 1) != 0) {
    *(CodePointer **)(parameter1 + 0x14) = HumanAI_CompleteAnimation;
  }
  return;
}
