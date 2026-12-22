/*
 * Project I.G.I. (2000) - decompiled function 0040DCA0
 *
 * Name      : HumanPlayer_State41Enter
 * Module    : human
 * Signature : void HumanPlayer_State41Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_State41Enter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  long double climbTime;
  uint32_t stackUint_8;

  *(uint8_t *)(human + 0x33d) = 0;
  Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(*(uint32_t *)(stateMachine + 0x10)), (float)(0));
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(0));
  climbTime = (long double)Fence_GetClimbTime();
  *(uint32_t *)(human + 0xd64) = 0;
  stackUint_8 = (uint32_t)(int64_t)ROUND(climbTime * (long double)30.0);
  *(uint32_t *)(human + 0xd60) = stackUint_8;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_State41Update;
  return;

}
