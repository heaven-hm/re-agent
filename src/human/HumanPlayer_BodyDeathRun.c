/*
 * Project I.G.I. (2000) - decompiled function 0040E620
 *
 * Name      : HumanPlayer_BodyDeathRun
 * Module    : human
 * Signature : void HumanPlayer_BodyDeathRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyDeathRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;
  int32_t get;

  HumanPlayer_UpdateFall((HumanPlayer *)(uintptr_t)(human));
  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if ((uintValue1 & 4) != 0) {
    *(uint32_t *)(human + 0x664) = 0;
    *(uint32_t *)(human + 0x668) = 0;
    *(uint32_t *)(human + 0x66c) = 0;
    *(uint32_t *)(human + 0x670) = 0;
    *(uint32_t *)(human + 0x674) = 0;
    *(uint32_t *)(human + 0x678) = 0;
    if ((uintValue1 & 1) != 0) {
      get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
      if (get != 0) {
        Weapon_Drop(get);
        WeaponSlots_Set((Task **)(uintptr_t)(human + 0x4c4), (int)(0), (Task *)(uintptr_t)(0));
        *(uint32_t *)(human + 0xd04) = *(uint32_t *)(human + 0xd08);
        *(uint32_t *)(human + 0xd08) = 1;
        charPtr2 = *(CodePointer **)(*(int32_t *)(human + 0xcfc) + 4);
        *(CodePointer **)(human + 0xd0c) = charPtr2;
        (*charPtr2)(human + 0xcf8,human);
      }
      Weapon_DeleteAll((Task *)(uintptr_t)(human));
      *(CodePointer **)(stateMachine + 0x14) = Human_DeadRun;
    }
  }
  return;

}
