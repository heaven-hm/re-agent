/*
 * Project I.G.I. (2000) - decompiled function 004585D0
 *
 * Name      : SoldierPistol_State8Enter
 * Module    : human
 * Signature : void SoldierPistol_State8Enter(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierPistol_State8Enter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  *(uint8_t *)(human + 0xd18) = 0;
  *(uint8_t *)(human + 0x696) = 0;
  Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(*(uint32_t *)(stateMachine + 0x10)), (float)(0));
  *(CodePointer **)(stateMachine + 0x14) = Soldier_ThrowUpdate;
  return;

}
