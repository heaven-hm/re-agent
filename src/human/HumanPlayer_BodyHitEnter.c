/*
 * Project I.G.I. (2000) - decompiled function 0040E470
 *
 * Name      : HumanPlayer_BodyHitEnter
 * Module    : human
 * Signature : void HumanPlayer_BodyHitEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_BodyHitEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t zone;

  *(uint8_t *)(human + 0x33d) = 0;
  zone = HumanDamage_GetZone(human + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)));
  Anim_Play(human + 0x68,0,*(uint32_t *)(zone + 4),0,0x3e4ccccd);
  HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(0));
  HumanPlayer_SetFlagD44((HumanPlayer *)(uintptr_t)(human));
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_BodyHitRun;
  return;

}
