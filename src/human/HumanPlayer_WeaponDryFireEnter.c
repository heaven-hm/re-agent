/*
 * Project I.G.I. (2000) - decompiled function 0040F0D0
 *
 * Name      : HumanPlayer_WeaponDryFireEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponDryFireEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponDryFireEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(1));
  Sound_Play(*(uint32_t *)(human + 0x4ec),string_guns_dry_1_00538e58);
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponDryFireRun;
  return;

}
