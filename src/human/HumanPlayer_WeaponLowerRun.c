/*
 * Project I.G.I. (2000) - decompiled function 0040F280
 *
 * Name      : HumanPlayer_WeaponLowerRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponLowerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponLowerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  char charValue1;
  int32_t weapon;

  charValue1 = HumanView_WeaponAtTarget((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  if (charValue1 != '\0') {
    weapon = Task_FindWeapon((void *)(uintptr_t)(human), (int)(*(uint32_t *)(human + 0xd4c)));
    if (weapon != 0) {
      WeaponSlots_Set((Task **)(uintptr_t)(human + 0x4c4), (int)(0), (Task *)(uintptr_t)(weapon));
    }
    *(uint32_t *)(human + 0xd4c) = 0xffffffff;
    HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(10));
    HumanView_SetWeaponTarget((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (float)(0), (float)(0), (float)(0x3d6e4bae), (float)(0x3d082b3f));
    *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponRaiseRun;
  }
  return;

}
