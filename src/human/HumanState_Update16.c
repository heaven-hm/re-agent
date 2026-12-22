/*
 * Project I.G.I. (2000) - decompiled function 0040A870
 *
 * Name      : HumanState_Update16
 * Module    : human
 * Signature : void HumanState_Update16(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanState_Update16(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;
  uint32_t uintValue3;

  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if ((uintValue1 & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2e;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xb8);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2f;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xbc);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x40000) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 8;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x20);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((*(float *)(param + 0x1dc) != 0.0) && (*(float *)(param + 0x13c) == 0.0)) {
    uintValue3 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1c;
    *(uint32_t *)(stateMachine + 0xc) = uintValue3;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x70);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x20) == 0) {
    uintValue3 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    *(uint32_t *)(stateMachine + 0xc) = uintValue3;
    charPtr2 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x80) != 0) {
    uintValue3 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0xb;
    *(uint32_t *)(stateMachine + 0xc) = uintValue3;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x2c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x100) != 0) {
    uintValue3 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0xe;
    *(uint32_t *)(stateMachine + 0xc) = uintValue3;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x38);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
    return;
  }
  if ((uintValue1 & 0x2000) != 0) {
    uintValue3 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1b;
    *(uint32_t *)(stateMachine + 0xc) = uintValue3;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x6c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,param);
  }
  return;

}
