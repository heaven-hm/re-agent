/*
 * Project I.G.I. (2000) - decompiled function 0040B020
 *
 * Name      : HumanPlayer_RunForwardRightEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_RunForwardRightEnter(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_RunForwardRightEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  long double fVal3;
  long double fVal4;

  iVal1 = arg2 + 0x68;
  *(uint8_t *)(arg2 + 0x33d) = 1;
  fVal3 = (long double)Anim_GetPhase(iVal1,0);
  Human_PlayAnimSlot(arg2,*(uint32_t *)(arg1 + 0x10),0x3e4ccccd);
  iVal2 = *(int32_t *)(arg1 + 0xc);
  if (((iVal2 == 3) || (iVal2 == 0x14)) || (iVal2 == 0x1b)) {
    fVal4 = (long double)Anim_GetLength(iVal1,0);
    Anim_SetTime(iVal1,0,(float)(fVal4 * (long double)(float)fVal3));
  }
  HumanPlayer_RequestWeaponAnim(arg2,5);
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_RunForwardRightUpdate;
  return;
}
