/*
 * Project I.G.I. (2000) - decompiled function 0040AE70
 *
 * Name      : HumanState_Enter21
 * Module    : human
 * Signature : void HumanState_Enter21(int32_t parameter1,int32_t parameter2)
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

void HumanState_Enter21(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  long double floatValue3;
  long double floatValue4;

  integerValue1 = parameter2 + 0x68;
  *(uint8_t *)(parameter2 + 0x33d) = 1;
  floatValue3 = (long double)Anim_GetPhase(integerValue1,0);
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0x3e4ccccd);
  integerValue2 = *(int32_t *)(parameter1 + 0xc);
  if (((integerValue2 == 2) || (integerValue2 == 0x14)) || (integerValue2 == 0x1a)) {
    floatValue4 = (long double)Anim_GetLength(integerValue1,0);
    Anim_SetTime(integerValue1,0,(float)(floatValue4 * (long double)(float)floatValue3));
  }
  HumanPlayer_RequestWeaponAnim(parameter2,5);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_RunForwardLeftUpdate;
  return;
}
