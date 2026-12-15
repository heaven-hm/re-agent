/*
 * Project I.G.I. (2000) - decompiled function 00408FE0
 *
 * Name      : HumanState_Enter04
 * Module    : human
 * Signature : void HumanState_Enter04(int32_t parameter1,int32_t parameter2)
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

void HumanState_Enter04(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  long double floatValue2;
  long double floatValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;

  integerValue1 = parameter2 + 0x68;
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  floatValue2 = (long double)Anim_GetPhase(integerValue1,0);
  if (*(int32_t *)(parameter1 + 0xc) == 0x1c) {
    unsignedValue4 = *(uint32_t *)(parameter1 + 0x10);
    unsignedValue5 = 0;
  }
  else {
    unsignedValue4 = *(uint32_t *)(parameter1 + 0x10);
    unsignedValue5 = 0x3e4ccccd;
  }
  Human_StateAnimation(parameter2,unsignedValue4,unsignedValue5);
  switch(*(uint32_t *)(parameter1 + 0xc)) {
  case 5:
  case 6:
  case 0xc:
  case 0x17:
    floatValue3 = (long double)Anim_GetLength(integerValue1,0);
    Anim_SetTime(integerValue1,0,(float)(floatValue3 * (long double)(float)floatValue2));
  }
  HumanPlayer_RequestWeaponAnim(parameter2,3);
  *(CodePointer **)(parameter1 + 0x14) = HumanState_Update04;
  return;
}
