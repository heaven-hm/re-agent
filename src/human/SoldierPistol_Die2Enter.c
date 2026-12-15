/*
 * Project I.G.I. (2000) - decompiled function 00459520
 *
 * Name      : SoldierPistol_Die2Enter
 * Module    : human
 * Signature : void SoldierPistol_Die2Enter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_Die2Enter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;

  integerValue1 = Table_GetAt(parameter2 + 0x4c4,0);
  if (integerValue1 != 0) {
    Weapon_Drop(integerValue1);
    WeaponSlots_Set(parameter2 + 0x4c4,0,0);
  }
  Weapon_DeleteAll(parameter2);
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  *(uint8_t *)(parameter2 + 0x696) = 1;
  Bones_PlayAnimation(parameter2 + 0x68,0,0x1d,0,0);
  Soldier_DeathFallSolver(parameter2 + 0xd38,parameter2,*(uint32_t *)(parameter2 + 0xcf8),0x1d);
  Human_ViewCam(parameter2,3);
  HumanView_LockPitch(*(uint32_t *)(parameter2 + 0x4ec));
  Human_FreezeView(parameter2);
  Human_Say(parameter2,string_ai_death_0053e640,4);
  Human_DisableLook(parameter2);
  *(CodePointer **)(parameter1 + 0x14) = HumanAI_CheckAnimProgress;
  return;
}
