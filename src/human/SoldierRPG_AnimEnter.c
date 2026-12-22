/*
 * Project I.G.I. (2000) - decompiled function 00456960
 *
 * Name      : SoldierRPG_AnimEnter
 * Module    : human
 * Signature : void SoldierRPG_AnimEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierRPG_AnimEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t intValue1;

  *(uint8_t *)(human + 0x696) = 0;
  if (*(int32_t *)(human + 0xd04) == -1) {
    Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(2), (float)(0));
    *(uint32_t *)(human + 0xd04) = 0;
    *(CodePointer **)(stateMachine + 0x14) = SoldierRPG_AnimUpdate;
    return;
  }
  intValue1 = Anim_Exists((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (int)(*(int32_t *)(human + 0xd04)));
  if (intValue1 == 0) {
    Warning_Show((const char *)(uintptr_t)(string_Animation_d_not_found_0053e628), *(uint32_t *)(human + 0xd04));
    Human_PlayAnimSlot((Human *)(uintptr_t)(human), (int)(2), (float)(0));
    *(uint32_t *)(human + 0xd04) = 0;
    *(CodePointer **)(stateMachine + 0x14) = SoldierRPG_AnimUpdate;
    return;
  }
  Human_PlayAnim((Human *)(uintptr_t)(human), (int)(*(uint32_t *)(human + 0xd04)), (int)(0), (float)(0));
  *(uint32_t *)(human + 0xd04) = 0;
  *(CodePointer **)(stateMachine + 0x14) = SoldierRPG_AnimUpdate;
  return;

}
