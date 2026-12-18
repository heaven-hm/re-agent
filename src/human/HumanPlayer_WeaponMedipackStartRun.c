/*
 * Project I.G.I. (2000) - decompiled function 0040FB90
 *
 * Name      : HumanPlayer_WeaponMedipackStartRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponMedipackStartRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponMedipackStartRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  uint32_t get;
  int32_t type;

  intValue1 = *(int32_t *)(human + 0x4ec);
  if ((*(uint8_t *)(stateMachine + 8) & 1) != 0) {
    get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
    type = Weapon_GetType((void *)(uintptr_t)(get));
    Anim_Play(intValue1 + 0x68,0,*(uint32_t *)(type + 0x688),1,0);
    *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponMedipackRun;
  }
  return;

}
