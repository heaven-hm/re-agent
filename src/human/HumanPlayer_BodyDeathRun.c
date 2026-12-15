/*
 * Project I.G.I. (2000) - decompiled function 0040E620
 *
 * Name      : HumanPlayer_BodyDeathRun
 * Module    : human
 * Signature : void HumanPlayer_BodyDeathRun(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_BodyDeathRun(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  int32_t integerValue3;

  HumanPlayer_UpdateFall(parameter2);
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) != 0) {
    *(uint32_t *)(parameter2 + 0x664) = 0;
    *(uint32_t *)(parameter2 + 0x668) = 0;
    *(uint32_t *)(parameter2 + 0x66c) = 0;
    *(uint32_t *)(parameter2 + 0x670) = 0;
    *(uint32_t *)(parameter2 + 0x674) = 0;
    *(uint32_t *)(parameter2 + 0x678) = 0;
    if ((unsignedValue1 & 1) != 0) {
      integerValue3 = WeaponSlots_Get(parameter2 + 0x4c4,0);
      if (integerValue3 != 0) {
        Weapon_Drop(integerValue3);
        WeaponSlots_Set(parameter2 + 0x4c4,0,0);
        *(uint32_t *)(parameter2 + 0xd04) = *(uint32_t *)(parameter2 + 0xd08);
        *(uint32_t *)(parameter2 + 0xd08) = 1;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter2 + 0xcfc) + 4);
        *(CodePointer **)(parameter2 + 0xd0c) = codePointer2;
        (*codePointer2)(parameter2 + 0xcf8,parameter2);
      }
      Weapon_DeleteAll(parameter2);
      *(CodePointer **)(parameter1 + 0x14) = Human_DeadRun;
    }
  }
  return;
}
