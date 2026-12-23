/*
 * Project I.G.I. (2000) - decompiled function 00408FE0
 *
 * Name      : HumanState_Enter04
 * Module    : human
 * Signature : void HumanState_Enter04(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanState_Enter04(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  long double phase;
  long double length;
  uint32_t uintValue4;
  uint32_t uintValue5;

  intValue1 = param2 + 0x68;
  *(uint8_t *)(param2 + 0x33d) = 0;
  phase = (long double)Anim_GetPhase((BoneObj *)(uintptr_t)(intValue1), (int)(0));
  if (*(int32_t *)(param1 + 0xc) == 0x1c) {
    uintValue4 = *(uint32_t *)(param1 + 0x10);
    uintValue5 = 0;
  }
  else {
    uintValue4 = *(uint32_t *)(param1 + 0x10);
    uintValue5 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot((Human *)(uintptr_t)(param2), (int)(uintValue4), (float)(uintValue5));
  switch(*(uint32_t *)(param1 + 0xc)) {
  case 5:
  case 6:
  case 0xc:
  case 0x17:
    length = (long double)Anim_GetLength((BoneObj *)(uintptr_t)(intValue1), (int)(0));
    Anim_SetTime((BoneObj *)(uintptr_t)(intValue1), (int)(0), (float)((float)(length * (long double)(float)phase)));
  }
  HumanPlayer_RequestWeaponAnim((HumanPlayer *)(uintptr_t)(param2), (int)(3));
  *(CodePointer **)(param1 + 0x14) = HumanState_Update04;
  return;

}
