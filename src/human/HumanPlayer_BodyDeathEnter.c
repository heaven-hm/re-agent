/*
 * Project I.G.I. (2000) - decompiled function 0040E560
 *
 * Name      : HumanPlayer_BodyDeathEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyDeathEnter(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_BodyDeathEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;

  *(uint8_t *)(arg2 + 0x33d) = 0;
  iVal1 = HumanDamage_GetZone(arg2 + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x2e8)));
  uVal2 = Game_GetRandom(2);
  iVal3 = Random_Int(uVal2);
  Anim_Play(arg2 + 0x68,0,*(uint32_t *)(iVal1 + 8 + iVal3 * 4),0,0x3e4ccccd);
  HumanPlayer_SetWeaponAnim(arg2,0);
  Human_DisableLook(arg2);
  HumanPlayer_SetFlagD44(arg2);
  HumanViewCam(arg2,5);
  HumanView_LockPitch(*(uint32_t *)(arg2 + 0x4ec));
  Human_FreezeView(arg2);
  Human_Say(arg2,string_player_death_00538de4,3);
  *(uint32_t *)(arg2 + 0x664) = *(uint32_t *)(arg2 + 0x688);
  *(uint32_t *)(arg2 + 0x668) = *(uint32_t *)(arg2 + 0x68c);
  *(uint32_t *)(arg2 + 0x66c) = *(uint32_t *)(arg2 + 0x690);
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_BodyDeathRun;
  return;
}
