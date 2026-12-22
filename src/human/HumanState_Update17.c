/*
 * Project I.G.I. (2000) - decompiled function 0040AA30
 *
 * Name      : HumanState_Update17
 * Module    : human
 * Signature : void HumanState_Update17(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanState_Update17(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  uint32_t param = (uint32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;

  if ((*(uint32_t *)(stateMachine + 8) & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,param);
    return;
  }
  if ((*(uint32_t *)(stateMachine + 8) & 1) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x13;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x4c);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,param);
  }
  return;

}
