/*
 * Project I.G.I. (2000) - decompiled function 00457CB0
 *
 * Name      : SoldierPistol_State1Enter
 * Module    : human
 * Signature : void SoldierPistol_State1Enter(int32_t parameter1,int32_t parameter2)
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

void SoldierPistol_State1Enter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  long double floatValue3;
  long double floatValue4;

  integerValue1 = parameter2 + 0x68;
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  *(uint8_t *)(parameter2 + 0x696) = 0;
  floatValue3 = (long double)Anim_GetPhase(integerValue1,0);
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0);
  integerValue2 = *(int32_t *)(parameter1 + 0xc);
  if ((1 < integerValue2) && ((integerValue2 < 4 || (integerValue2 == 0x11)))) {
    floatValue4 = (long double)Anim_GetLength(integerValue1,0);
    Anim_SetTime(integerValue1,0,(float)(floatValue4 * (long double)(float)floatValue3));
  }
  *(CodePointer **)(parameter1 + 0x14) = SoldierPistol_State1Update;
  return;
}
