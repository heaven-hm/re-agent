/*
 * Project I.G.I. (2000) - decompiled function 00409600
 *
 * Name      : HumanState_Enter07
 * Module    : human
 * Signature : void HumanState_Enter07(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanState_Enter07(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  uint32_t uintValue2;

  *(uint8_t *)(param + 0x33d) = 0;
  Anim_GetPhase((BoneObj *)(uintptr_t)(param + 0x68), (int)(0));
  if (*(int32_t *)(stateMachine + 0xc) == 0x1c) {
    uintValue1 = *(uint32_t *)(stateMachine + 0x10);
    uintValue2 = 0;
  }
  else {
    uintValue1 = *(uint32_t *)(stateMachine + 0x10);
    uintValue2 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot((Human *)(uintptr_t)(param), (int)(uintValue1), (float)(uintValue2));
  HumanPlayer_RequestWeaponAnim((HumanPlayer *)(uintptr_t)(param), (int)(3));
  *(CodePointer **)(stateMachine + 0x14) = HumanState_Update07;
  return;

}
