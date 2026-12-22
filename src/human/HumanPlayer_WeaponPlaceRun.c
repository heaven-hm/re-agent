/*
 * Project I.G.I. (2000) - decompiled function 0040F950
 *
 * Name      : HumanPlayer_WeaponPlaceRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponPlaceRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponPlaceRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  uint32_t get;
  uint8_t stackBytes_8 [4];
  int32_t stackInt_4;

  if (*(char *)(human + 0x4d3) == '\0') {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 1;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
    return;
  }
  HumanView_SetWeaponAngles((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (float)(0xbf1c61aa), (float)(0xbeb2b8c3));
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(stackBytes_8));
  if ((stackInt_4 == 0) && (globalData_0056e214 == '\0')) {
    HumanPlayer_CycleWeapon((HumanPlayer *)(uintptr_t)(human), (int)(1));
    *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponLowerRun;
    return;
  }
  Weapon_UseAmmo(get,globalData_0056e214);
  HumanView_SetWeaponTarget((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (float)(0), (float)(0), (float)(0x3d6e4bae), (float)(0x3d082b3f));
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponRecoverRun;
  return;

}
