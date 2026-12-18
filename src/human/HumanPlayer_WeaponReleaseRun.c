/*
 * Project I.G.I. (2000) - decompiled function 0040F640
 *
 * Name      : HumanPlayer_WeaponReleaseRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponReleaseRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponReleaseRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  uint32_t get;
  int32_t type;
  uint8_t stackBytes_8 [4];
  int32_t stackInt_4;

  intValue1 = *(int32_t *)(human + 0x4ec);
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  type = Weapon_GetType((void *)(uintptr_t)(get));
  *(int32_t *)(uintptr_t)(int64_t)((human + 0x4e0)) = *(int32_t *)(uintptr_t)(int64_t)((human + 0x4e0)) + 1;
  if (*(int32_t *)(intValue1 + 0x20c) == 3) {
    *(uint8_t *)(human + 0x4d1) = 1;
    if (*(int32_t *)(uintptr_t)(int64_t)((human + 0x4e4)) != 0) {
      Sound_Stop(*(int32_t *)(uintptr_t)(int64_t)((human + 0x4e4)));
      *(uint32_t *)(uintptr_t)(int64_t)((human + 0x4e4)) = 0;
    }
  }
  if ((*(uint8_t *)(stateMachine + 8) & 1) != 0) {
    Anim_Play(intValue1 + 0x68,0,*(uint32_t *)(type + 0x67c),0,0);
    HumanView_SetWeaponAngles((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (float)(0xbf1c61aa), (float)(0xbeb2b8c3));
    HumanView_SetWeaponTarget((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)), (float)(0), (float)(0), (float)(0x3d6e4bae), (float)(0x3d082b3f));
    Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(stackBytes_8));
    if ((stackInt_4 == 0) && (globalData_0056e214 == '\0')) {
      HumanPlayer_CycleWeapon((HumanPlayer *)(uintptr_t)(human), (int)(1));
      *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponLowerRun;
      return;
    }
    Weapon_UseAmmo(get,globalData_0056e214);
    *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponRecoverRun;
  }
  return;

}
