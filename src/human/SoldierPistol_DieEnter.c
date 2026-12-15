/*
 * Project I.G.I. (2000) - decompiled function 004593C0
 *
 * Name      : SoldierPistol_DieEnter
 * Module    : human
 * Signature : void SoldierPistol_DieEnter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.267, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_DieEnter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  char characterValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t aiStack_8 [2];

  integerValue3 = parameter2;
  integerValue2 = *(int32_t *)(parameter2 + 0x800);
  integerValue1 = parameter2 + 0x4c4;
  integerValue6 = parameter2 + 0x254;
  aiStack_8[0] = 0x1a;
  aiStack_8[1] = 0x18;
  parameter2 = -1;
  integerValue5 = Table_GetAt(integerValue1,0);
  if (integerValue5 != 0) {
    Weapon_Drop(integerValue5);
    WeaponSlots_Set(integerValue1,0,0);
  }
  Weapon_DeleteAll(integerValue3);
  *(uint8_t *)(integerValue3 + 0x33d) = 0;
  *(uint8_t *)(integerValue3 + 0x696) = 1;
  integerValue1 = *(int32_t *)(integerValue3 + 0x2e8);
  integerValue6 = Human_GetLimbDamageRecord(integerValue6,integerValue1);
  if ((integerValue2 == 0) || (integerValue2 = *(int32_t *)(integerValue2 + 0x3ad0), integerValue2 == -1)) {
    unsignedValue7 = Game_GetRandom(2);
    integerValue5 = Random_Int(unsignedValue7);
    integerValue2 = *(int32_t *)(integerValue3 + 0xd1c);
    if (-1 < integerValue2) {
      if (integerValue2 < 2) {
        characterValue4 = Soldier_TurnToHit(integerValue3,integerValue3 + 0xd20);
        parameter2 = 0x1c - (uint32_t)(characterValue4 != '\0');
      }
      else if (integerValue2 == 2) {
        if ((integerValue1 == 0xf) || (integerValue1 == 0x10)) {
          parameter2 = *(int32_t *)(integerValue6 + 8 + integerValue5 * 4);
        }
        else {
          parameter2 = aiStack_8[integerValue5];
        }
      }
    }
  }
  else {
    parameter2 = integerValue2;
  }
  Bones_PlayAnimation(integerValue3 + 0x68,0,parameter2,0,0);
  Soldier_DeathFallSolver(integerValue3 + 0xd38,integerValue3,*(uint32_t *)(integerValue3 + 0xcf8),parameter2);
  Human_ViewCam(integerValue3,3);
  HumanView_LockPitch(*(uint32_t *)(integerValue3 + 0x4ec));
  Human_FreezeView(integerValue3);
  Human_Say(integerValue3,string_ai_death_0053e640,4);
  Human_DisableLook(integerValue3);
  *(CodePointer **)(parameter1 + 0x14) = HumanAI_CheckAnimProgress;
  return;
}
