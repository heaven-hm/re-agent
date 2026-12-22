/*
 * Project I.G.I. (2000) - decompiled function 0040B920
 *
 * Name      : HumanPlayer_RunRightUpdate
 * Module    : human
 * Signature : void HumanPlayer_RunRightUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_RunRightUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  uint32_t human = (uint32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;

  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if ((uintValue1 & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2e;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xb8);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x2f;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xbc);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x20) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x13;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x4c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x80) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x16;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x58);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x100) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x19;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 100);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x2010) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    if ((uintValue1 & 0x40000) != 0) {
      *(uint32_t *)(stateMachine + 0x10) = 0x10;
      charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x40);
      *(CodePointer **)(stateMachine + 0x14) = charPtr2;
      (*charPtr2)(stateMachine,human);
      return;
    }
    *(uint32_t *)(stateMachine + 0x10) = 8;
    charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x20);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
  }
  return;

}
