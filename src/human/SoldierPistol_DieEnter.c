/*
 * Project I.G.I. (2000) - decompiled function 004593C0
 *
 * Name      : SoldierPistol_DieEnter
 * Module    : human
 * Signature : void SoldierPistol_DieEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 0.267, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_DieEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  char charValue4;
  int32_t get;
  int32_t zone;
  uint32_t random;
  int32_t aiStack_8 [2];

  intValue3 = human;
  intValue2 = *(int32_t *)(human + 0x800);
  intValue1 = human + 0x4c4;
  zone = human + 0x254;
  aiStack_8[0] = 0x1a;
  aiStack_8[1] = 0x18;
  human = -1;
  get = WeaponSlots_Get((Task **)(uintptr_t)(intValue1), (int)(0));
  if (get != 0) {
    Weapon_Drop(get);
    WeaponSlots_Set((Task **)(uintptr_t)(intValue1), (int)(0), (Task *)(uintptr_t)(0));
  }
  Weapon_DeleteAll((Task *)(uintptr_t)(intValue3));
  *(uint8_t *)(intValue3 + 0x33d) = 0;
  *(uint8_t *)(intValue3 + 0x696) = 1;
  intValue1 = *(int32_t *)(uintptr_t)(int64_t)((intValue3 + 0x2e8));
  zone = HumanDamage_GetZone(zone,intValue1);
  if ((intValue2 == 0) || (intValue2 = *(int32_t *)(intValue2 + 0x3ad0), intValue2 == -1)) {
    random = Game_GetRandom();
    get = Random_Int(random);
    intValue2 = *(int32_t *)(intValue3 + 0xd1c);
    if (-1 < intValue2) {
      if (intValue2 < 2) {
        charValue4 = Soldier_TurnToHit((Human *)(uintptr_t)(intValue3), (double *)(uintptr_t)(intValue3 + 0xd20));
        human = 0x1c - (uint32_t)(charValue4 != '\0');
      }
      else if (intValue2 == 2) {
        if ((intValue1 == 0xf) || (intValue1 == 0x10)) {
          human = *(int32_t *)(zone + 8 + get * 4);
        }
        else {
          human = aiStack_8[get];
        }
      }
    }
  }
  else {
    human = intValue2;
  }
  Anim_Play(intValue3 + 0x68,0,human,0,0);
  Soldier_GetDeathVelocity((double *)(uintptr_t)(intValue3 + 0xd38), (Human *)(uintptr_t)(intValue3), (int)(*(uint32_t *)(intValue3 + 0xcf8)), (int)(human));
  HumanViewCam((Human *)(uintptr_t)(intValue3), (int)(3));
  HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
  Human_FreezeView((Human *)(uintptr_t)(intValue3));
  Human_Say((Human *)(uintptr_t)(intValue3), (const char *)(uintptr_t)(string_ai_death_0053e640), (int)(4));
  Human_DisableLook((Human *)(uintptr_t)(intValue3));
  *(CodePointer **)(stateMachine + 0x14) = SoldierPistol_DieUpdate;
  return;

}
