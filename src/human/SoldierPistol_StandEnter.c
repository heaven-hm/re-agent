/*
 * Project I.G.I. (2000) - decompiled function 00457950
 *
 * Name      : SoldierPistol_StandEnter
 * Module    : human
 * Signature : uint32_t SoldierPistol_StandEnter(int32_t arg1, int32_t arg2)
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

uint32_t SoldierPistol_StandEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;

  *(uint8_t *)(arg2 + 0x33d) = 0;
  *(uint8_t *)(arg2 + 0x696) = 0;
  if (*(int32_t *)(arg2 + 0xcfc) == -1) {
    Human_PlayAnimSlot(arg2,*(uint32_t *)(arg1 + 0x10),0);
    *(CodePointer **)(arg1 + 0x14) = SoldierPistol_StandUpdate;
    return;
  }
  iVal1 = Anim_Exists(arg2 + 0x68,0,*(int32_t *)(arg2 + 0xcfc));
  if (iVal1 == 0) {
    Warning_Show(string_Animation_d_not_found_0053e628,*(uint32_t *)(arg2 + 0xcfc));
    Human_PlayAnimSlot(arg2,*(uint32_t *)(arg1 + 0x10),0);
    *(CodePointer **)(arg1 + 0x14) = SoldierPistol_StandUpdate;
    return;
  }
  Anim_Play(arg2 + 0x68,0,*(uint32_t *)(arg2 + 0xcfc),0,0);
  *(CodePointer **)(arg1 + 0x14) = SoldierPistol_StandUpdate;
  return;
}
