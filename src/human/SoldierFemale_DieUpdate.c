/*
 * Project I.G.I. (2000) - decompiled function 004547B0
 *
 * Name      : SoldierFemale_DieUpdate
 * Module    : human
 * Signature : void SoldierFemale_DieUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierFemale_DieUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  *(double *)(human + 0x20) = *(double *)(human + 0xd38) + *(double *)(human + 0x20);
  *(double *)(human + 0x28) = *(double *)(human + 0xd40) + *(double *)(human + 0x28);
  *(double *)(human + 0x30) = *(double *)(human + 0xd48) + *(double *)(human + 0x30);
  if ((*(uint8_t *)(stateMachine + 8) & 1) != 0) {
    *(CodePointer **)(stateMachine + 0x14) = Human_DeadRun;
  }
  return;

}
