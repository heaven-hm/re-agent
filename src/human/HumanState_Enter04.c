/*
 * Project I.G.I. (2000) - decompiled function 00408FE0
 *
 * Name      : HumanState_Enter04
 * Module    : human
 * Signature : uint32_t HumanState_Enter04(int32_t arg1, int32_t arg2)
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

uint32_t HumanState_Enter04(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  long double fVal2;
  long double fVal3;
  uint32_t uVal4;
  uint32_t uVal5;

  iVal1 = arg2 + 0x68;
  *(uint8_t *)(arg2 + 0x33d) = 0;
  fVal2 = (long double)Anim_GetPhase(iVal1,0);
  if (*(int32_t *)(arg1 + 0xc) == 0x1c) {
    uVal4 = *(uint32_t *)(arg1 + 0x10);
    uVal5 = 0;
  }
  else {
    uVal4 = *(uint32_t *)(arg1 + 0x10);
    uVal5 = 0x3e4ccccd;
  }
  Human_PlayAnimSlot(arg2,uVal4,uVal5);
  switch(igi_float_bits(*(uint32_t *)(arg1 + 0xc))) {
  case 1084227584u:
  case 1086324736u:
  case 0xc:
  case 0x17:
    fVal3 = (long double)Anim_GetLength(iVal1,0);
    Anim_SetTime(iVal1,0,(float)(fVal3 * (long double)(float)fVal2));
  }
  HumanPlayer_RequestWeaponAnim(arg2,3);
  *(CodePointer **)(arg1 + 0x14) = HumanState_Update04;
  return;
}
