/*
 * Project I.G.I. (2000) - decompiled function 0040F230
 *
 * Name      : HumanPlayer_WeaponSwitchEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponSwitchEnter(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponSwitchEnter(int32_t arg1, int32_t arg2)
{
  HumanPlayer_SetWeaponAnim(arg2,9);
  HumanView_SetWeaponTarget
            (*(uint32_t *)(arg2 + 0x4ec),0xbf1c61aa,0xbeb2b8c3,0x3d6e4bae,0x3d082b3f);
  *(uint8_t *)(arg2 + 0x4d0) = 0;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponLowerRun;
  return;
}
