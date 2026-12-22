/*
 * Project I.G.I. (2000) - decompiled function 0040FBE0
 *
 * Name      : HumanPlayer_WeaponMedipackRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponMedipackRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponMedipackRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  float * floatPtr2;
  float floatValue3;
  uint32_t get;
  int32_t type;
  int32_t type2;
  int32_t type3;
  uint32_t stackUint_8;

  intValue1 = *(int32_t *)(human + 0x4ec);
  type3 = human + 0x4c4;
  get = WeaponSlots_Get((Task **)(uintptr_t)(type3), (int)(0));
  type = Weapon_GetType((void *)(uintptr_t)(get));
  if (*(float *)(human + 0x1c8) == 0.0) {
    get = WeaponSlots_Get((Task **)(uintptr_t)(type3), (int)(0));
    type2 = Weapon_GetType((void *)(uintptr_t)(get));
    Anim_Play(intValue1 + 0x68,0,*(uint32_t *)(type2 + 0x68c),0,0);
    *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponWaitRun;
  }
  if (*(int32_t *)(human + 0xd6c) == 0) {
    get = Script_EvalConst((const char *)(uintptr_t)(string_AMMO_ID_MEDIPACK_00538e2c));
    type2 = AmmoList_Find((AmmoList *)(uintptr_t)(human + 0x340), (int)(get));
    if (type2 != 0) {
      if ((*(int32_t *)(type2 + 4) == 0) || (*(float *)(human + 0x254) == 0.0)) {
        get = WeaponSlots_Get((Task **)(uintptr_t)(type3), (int)(0));
        type3 = Weapon_GetType((void *)(uintptr_t)(get));
        Anim_Play(intValue1 + 0x68,0,*(uint32_t *)(type3 + 0x68c),0,0);
        *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_WeaponWaitRun;
        return;
      }
      floatPtr2 = *(float **)(uintptr_t)(int64_t)((type + 0x6e4));
      *(int32_t *)(type2 + 4) = *(int32_t *)(type2 + 4) + -1;
      floatValue3 = *(float *)(human + 0x254) - *(float *)(human + 600) * *floatPtr2;
      *(float *)(human + 0x254) = floatValue3;
      if (0.0 <= floatValue3) {
        if (*(float *)(human + 600) < floatValue3) {
          *(uint32_t *)(human + 0x254) = *(uint32_t *)(human + 600);
        }
      }
      else {
        *(uint32_t *)(human + 0x254) = 0;
      }
      stackUint_8 = (uint32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(type + 0x644)) * 30.0);
      *(uint32_t *)(human + 0xd6c) = stackUint_8;
      return;
    }
  }
  else {
    *(int32_t *)(human + 0xd6c) = *(int32_t *)(human + 0xd6c) + -1;
  }
  return;

}
