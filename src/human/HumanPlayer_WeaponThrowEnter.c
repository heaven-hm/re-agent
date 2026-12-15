/*
 * Project I.G.I. (2000) - decompiled function 0040F4F0
 *
 * Name      : HumanPlayer_WeaponThrowEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponThrowEnter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponThrowEnter(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t stackUnsignedValue_8;

  integerValue4 = *(int32_t *)(parameter2 + 0x4ec);
  unsignedValue2 = Table_GetAt(parameter2 + 0x4c4,0);
  integerValue3 = Weapon_GetType(unsignedValue2);
  Bones_PlayAnimation(integerValue4 + 0x68,0,*(uint32_t *)(integerValue3 + 0x684),0,0);
  integerValue4 = PhysicsObjType_Find(integerValue3 + 0x61c);
  floatValue1 = **(float **)(integerValue4 + 0x2d4);
  *(uint8_t *)(parameter2 + 0x4d8) = 0;
  *(uint32_t *)(parameter2 + 0x4e0) = 0;
  *(uint32_t *)(parameter2 + 0x4e4) = 0;
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue1 * 30.0);
  *(uint32_t *)(parameter2 + 0x4dc) = stackUnsignedValue_8;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_GrenadeTick1;
  return;
}
