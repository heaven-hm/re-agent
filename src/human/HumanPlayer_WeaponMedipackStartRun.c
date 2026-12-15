/*
 * Project I.G.I. (2000) - decompiled function 0040FB90
 *
 * Name      : HumanPlayer_WeaponMedipackStartRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponMedipackStartRun(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponMedipackStartRun(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  integerValue1 = *(int32_t *)(parameter2 + 0x4ec);
  if ((*(uint8_t *)(parameter1 + 8) & 1) != 0) {
    unsignedValue2 = Table_GetAt(parameter2 + 0x4c4,0);
    integerValue3 = Weapon_GetType(unsignedValue2);
    Bones_PlayAnimation(integerValue1 + 0x68,0,*(uint32_t *)(integerValue3 + 0x688),1,0);
    *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponMedipackRun;
  }
  return;
}
