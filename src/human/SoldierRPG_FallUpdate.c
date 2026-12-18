/*
 * Project I.G.I. (2000) - decompiled function 004566A0
 *
 * Name      : SoldierRPG_FallUpdate
 * Module    : human
 * Signature : void SoldierRPG_FallUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierRPG_FallUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  CodePointer * charPtr1;
  uint32_t dynamic;
  int32_t intValue3;

  Human_ApplyGravity((Human *)(uintptr_t)(human));
  if ((*(uint32_t *)(stateMachine + 8) & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0xb;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x2c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
    return;
  }
  if ((*(uint32_t *)(stateMachine + 8) & 0x20000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0xd;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x34);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
    return;
  }
  if (*(int32_t *)(human + 0x6ec) != 0) {
    dynamic = Level_GetDynamic(*(int32_t *)(human + 0x6ec) + 0x114);
    intValue3 = Sound_Play(dynamic);
    if (intValue3 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue3), (Vec3d *)(uintptr_t)(human + 0x6a8));
    }
  }
  *(uint32_t *)(human + 0x664) = 0;
  *(uint32_t *)(human + 0x668) = 0;
  *(uint32_t *)(human + 0x66c) = 0;
  *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
  *(uint32_t *)(stateMachine + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
  *(CodePointer **)(stateMachine + 0x14) = charPtr1;
  (*charPtr1)(stateMachine,human);
  return;

}
