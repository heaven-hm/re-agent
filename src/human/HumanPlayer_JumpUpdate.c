/*
 * Project I.G.I. (2000) - decompiled function 0040BBD0
 *
 * Name      : HumanPlayer_JumpUpdate
 * Module    : human
 * Signature : void HumanPlayer_JumpUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_JumpUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;
  uint32_t dynamic;
  int32_t intValue4;

  HumanPlayer_UpdateFall((HumanPlayer *)(uintptr_t)(param2));
  uintValue1 = *(uint32_t *)(param1 + 8);
  if ((uintValue1 & 4) != 0) {
    if (*(int32_t *)(param2 + 0x6ec) != 0) {
      dynamic = Level_GetDynamic(*(int32_t *)(param2 + 0x6ec) + 0x114);
      intValue4 = Sound_Play(dynamic);
      if (intValue4 != 0) {
        Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(param2 + 0x6a8));
      }
    }
    *(uint32_t *)(param2 + 0x664) = 0;
    *(uint32_t *)(param2 + 0x668) = 0;
    *(uint32_t *)(param2 + 0x66c) = 0;
    *(uint32_t *)(param2 + 0x670) = 0;
    *(uint32_t *)(param2 + 0x674) = 0;
    *(uint32_t *)(param2 + 0x678) = 0;
    if ((*(uint32_t *)(param1 + 8) & 0x40000) == 0) {
      if ((uintValue1 & 0x80) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 1;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 4);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x100) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 4;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x10);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x40) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 7;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x1c);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x20) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 8;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x20);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
    }
    else {
      if ((uintValue1 & 0x80) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 9;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x24);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x100) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 0xc;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x30);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x40) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 0xf;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x3c);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
      if ((uintValue1 & 0x20) != 0) {
        *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
        *(uint32_t *)(param1 + 0x10) = 0x10;
        charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x40);
        *(CodePointer **)(param1 + 0x14) = charPtr2;
        (*charPtr2)(param1,param2);
        return;
      }
    }
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0;
    charPtr2 = (CodePointer *)**(uint32_t **)(param1 + 4);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
  }
  return;

}
