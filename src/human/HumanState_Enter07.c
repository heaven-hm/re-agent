/*
 * Project I.G.I. (2000) - decompiled function 00409600
 *
 * Name      : HumanState_Enter07
 * Module    : human
 * Signature : uint32_t HumanState_Enter07(int32_t stateMachine, int32_t param)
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

uint32_t HumanState_Enter07(int32_t stateMachine, int32_t param)
{
  uint32_t uintValue1;
  uint32_t uintValue2;

  *(uint8_t *)(param + 0x33d) = 0;
  Anim_GetPhase(param + 0x68,0);
  if (*(int32_t *)(stateMachine + 0xc) == 0x1c) {
    uintValue1 = *(uint32_t *)(stateMachine + 0x10);
    uintValue2 = 0;
  }
  else {
    uintValue1 = *(uint32_t *)(stateMachine + 0x10);
    uintValue2 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot(param,uintValue1,uintValue2);
  HumanPlayer_RequestWeaponAnim(param,3);
  *(CodePointer **)(stateMachine + 0x14) = HumanState_Update07;
  return 0;
}
