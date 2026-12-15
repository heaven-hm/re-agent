/*
 * Project I.G.I. (2000) - decompiled function 004099E0
 *
 * Name      : HumanState_Enter09
 * Module    : human
 * Signature : uint32_t HumanState_Enter09(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanState_Enter09(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  long double fVal2;
  long double fVal3;

  iVal1 = arg2 + 0x68;
  *(uint8_t *)(arg2 + 0x33d) = 0;
  fVal2 = (long double)Anim_GetPhase(iVal1,0);
  Human_PlayAnimSlot(arg2,*(uint32_t *)(arg1 + 0x10),0x3e4ccccd);
  switch(igi_float_bits(*(uint32_t *)(arg1 + 0xc))) {
  case 1065353216u:
  case 1092616192u:
  case 0xb:
  case 0x14:
    fVal3 = (long double)Anim_GetLength(iVal1,0);
    Anim_SetTime(iVal1,0,(float)(fVal3 * (long double)(float)fVal2));
  }
  HumanPlayer_RequestWeaponAnim(arg2,2);
  *(CodePointer **)(arg1 + 0x14) = HumanState_Update09;
  return;
}
