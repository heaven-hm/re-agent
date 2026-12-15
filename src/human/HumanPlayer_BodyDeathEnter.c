/*
 * Project I.G.I. (2000) - decompiled function 0040E560
 *
 * Name      : HumanPlayer_BodyDeathEnter
 * Module    : human
 * Signature : void HumanPlayer_BodyDeathEnter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyDeathEnter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  *(uint8_t *)(parameter2 + 0x33d) = 0;
  integerValue1 = Human_GetLimbDamageRecord(parameter2 + 0x254,*(uint32_t *)(parameter2 + 0x2e8));
  unsignedValue2 = Game_GetRandom(2);
  integerValue3 = Random_Int(unsignedValue2);
  Bones_PlayAnimation(parameter2 + 0x68,0,*(uint32_t *)(integerValue1 + 8 + integerValue3 * 4),0,0x3e4ccccd);
  HumanPlayer_SetWeaponAnim(parameter2,0);
  Human_DisableLook(parameter2);
  HumanPlayer_SetFlagD44(parameter2);
  Human_ViewCam(parameter2,5);
  HumanView_LockPitch(*(uint32_t *)(parameter2 + 0x4ec));
  Human_FreezeView(parameter2);
  Human_Say(parameter2,string_player_death_00538de4,3);
  *(uint32_t *)(parameter2 + 0x664) = *(uint32_t *)(parameter2 + 0x688);
  *(uint32_t *)(parameter2 + 0x668) = *(uint32_t *)(parameter2 + 0x68c);
  *(uint32_t *)(parameter2 + 0x66c) = *(uint32_t *)(parameter2 + 0x690);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_BodyDeathRun;
  return;
}
