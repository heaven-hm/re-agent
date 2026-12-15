/*
 * Project I.G.I. (2000) - decompiled function 0040E620
 *
 * Name      : HumanPlayer_BodyDeathRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyDeathRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_BodyDeathRun(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;
  int32_t iVal3;

  HumanPlayer_UpdateFall(arg2);
  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((uVal1 & 4) != 0) {
    *(uint32_t *)(arg2 + 0x664) = 0;
    *(uint32_t *)(arg2 + 0x668) = 0;
    *(uint32_t *)(arg2 + 0x66c) = 0;
    *(uint32_t *)(arg2 + 0x670) = 0;
    *(uint32_t *)(arg2 + 0x674) = 0;
    *(uint32_t *)(arg2 + 0x678) = 0;
    if ((uVal1 & 1) != 0) {
      iVal3 = WeaponSlots_Get(arg2 + 0x4c4,0);
      if (iVal3 != 0) {
        Weapon_Drop(iVal3);
        WeaponSlots_Set(arg2 + 0x4c4,0,0);
        *(uint32_t *)(arg2 + 0xd04) = *(uint32_t *)(arg2 + 0xd08);
        *(uint32_t *)(arg2 + 0xd08) = 1;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg2 + 0xcfc) + 4);
        *(CodePointer **)(arg2 + 0xd0c) = cPtr2;
        (*cPtr2)(arg2 + 0xcf8,arg2);
      }
      Weapon_DeleteAll(arg2);
      *(CodePointer **)(arg1 + 0x14) = Human_DeadRun;
    }
  }
  return;
}
