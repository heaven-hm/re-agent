/*
 * Project I.G.I. (2000) - decompiled function 004547B0
 *
 * Name      : SoldierFemale_DieUpdate
 * Module    : human
 * Signature : uint32_t SoldierFemale_DieUpdate(int32_t arg1, int32_t arg2)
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

uint32_t SoldierFemale_DieUpdate(int32_t arg1, int32_t arg2)
{
  *(double *)(arg2 + 0x20) = *(double *)(arg2 + 0xd38) + *(double *)(arg2 + 0x20);
  *(double *)(arg2 + 0x28) = *(double *)(arg2 + 0xd40) + *(double *)(arg2 + 0x28);
  *(double *)(arg2 + 0x30) = *(double *)(arg2 + 0xd48) + *(double *)(arg2 + 0x30);
  if ((*(uint8_t *)(arg1 + 8) & 1) != 0) {
    *(CodePointer **)(arg1 + 0x14) = Human_DeadRun;
  }
  return;
}
