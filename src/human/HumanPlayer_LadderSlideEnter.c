/*
 * Project I.G.I. (2000) - decompiled function 0040DBA0
 *
 * Name      : HumanPlayer_LadderSlideEnter
 * Module    : human
 * Signature : void HumanPlayer_LadderSlideEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_LadderSlideEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;

  *(uint8_t *)(human + 0x33d) = 0;
  Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(*(uint32_t *)(stateMachine + 0x10)), (float)(0));
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(0));
  Human_EnableCollision((Human *)(uintptr_t)(human));
  uintValue1 = Sound_Play(human,string_wire_slide_1_00538dc4);
  *(uint32_t *)(human + 0xdb4) = uintValue1;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_LadderSlideUpdate;
  return;

}
