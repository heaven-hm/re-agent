/*
 * Project I.G.I. (2000) - decompiled function 0040F590
 *
 * Name      : HumanPlayer_WeaponThrowRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponThrowRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponThrowRun(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;

  iVal1 = *(int32_t *)(arg2 + 0x4ec);
  uVal2 = WeaponSlots_Get(arg2 + 0x4c4,0);
  iVal3 = Weapon_GetType(uVal2);
  if (*(int32_t *)(iVal1 + 0x20c) == 4) {
    *(uint8_t *)(arg2 + 0x4d8) = 1;
    uVal2 = Sound_Play(*(uint32_t *)(arg2 + 0x4ec),string_grenade_tick_1_00538e64);
    *(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e4)) = uVal2;
  }
  if (*(char *)(arg2 + 0x4d8) != '\0') {
    *(int32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)) = *(int32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e0)) + 1;
  }
  if (((*(uint8_t *)(arg1 + 8) & 1) != 0) && (*(float *)(arg2 + 0x1c8) == 0.0)) {
    Anim_Play(iVal1 + 0x68,0,*(uint32_t *)(iVal3 + 0x688),0,0);
    *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponReleaseRun;
  }
  return;
}
