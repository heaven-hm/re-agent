/*
 * Project I.G.I. (2000) - decompiled function 0040F4F0
 *
 * Name      : HumanPlayer_WeaponThrowEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponThrowEnter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_WeaponThrowEnter(int32_t arg1, int32_t arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t stackU_8;

  iVal4 = *(int32_t *)(arg2 + 0x4ec);
  uVal2 = WeaponSlots_Get(arg2 + 0x4c4,0);
  iVal3 = Weapon_GetType(uVal2);
  Anim_Play(iVal4 + 0x68,0,*(uint32_t *)(iVal3 + 0x684),0,0);
  iVal4 = PhysicsObjType_Find(iVal3 + 0x61c);
  fVal1 = **(float **)(iVal4 + 0x2d4);
  *(uint8_t *)(arg2 + 0x4d8) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e4)) = 0;
  stackU_8 = (uint32_t)(int64_t)ROUND(fVal1 * 30.0);
  *(uint32_t *)(arg2 + 0x4dc) = stackU_8;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponThrowRun;
  return;
}
