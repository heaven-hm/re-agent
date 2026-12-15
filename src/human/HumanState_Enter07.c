/*
 * Project I.G.I. (2000) - decompiled function 00409600
 *
 * Name      : HumanState_Enter07
 * Module    : human
 * Signature : uint32_t HumanState_Enter07(int32_t arg1, int32_t arg2)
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

uint32_t HumanState_Enter07(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  *(uint8_t *)(arg2 + 0x33d) = 0;
  Anim_GetPhase(arg2 + 0x68,0);
  if (*(int32_t *)(arg1 + 0xc) == 0x1c) {
    uVal1 = *(uint32_t *)(arg1 + 0x10);
    uVal2 = 0;
  }
  else {
    uVal1 = *(uint32_t *)(arg1 + 0x10);
    uVal2 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot(arg2,uVal1,uVal2);
  HumanPlayer_RequestWeaponAnim(arg2,3);
  *(CodePointer **)(arg1 + 0x14) = HumanState_Update07;
  return;
}
