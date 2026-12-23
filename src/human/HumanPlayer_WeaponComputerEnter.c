/*
 * Project I.G.I. (2000) - decompiled function 0040FDA0
 *
 * Name      : HumanPlayer_WeaponComputerEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponComputerEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponComputerEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;

  *(uint32_t *)(human + 0x2f8) = *(uint32_t *)(human + 0x2fc);
  *(uint32_t *)(human + 0x2fc) = 0x2d;
  charPtr1 = *(CodePointer **)(*(int32_t *)(human + 0x2f0) + 0xb4);
  *(CodePointer **)(human + 0x300) = charPtr1;
  (*charPtr1)(human + 0x2ec,human);
  *(uint8_t *)(human + 0x4d0) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponComputerRun;
  return;

}
