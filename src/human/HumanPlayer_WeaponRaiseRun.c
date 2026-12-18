/*
 * Project I.G.I. (2000) - decompiled function 0040F300
 *
 * Name      : HumanPlayer_WeaponRaiseRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponRaiseRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponRaiseRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  uint32_t uintValue2;
  char charValue3;

  if (*(int32_t *)(human + 0xd4c) != -1) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 4;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x10);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
    return;
  }
  charValue3 = HumanView_WeaponAtTarget((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  if (charValue3 != '\0') {
    *(uint8_t *)(human + 0x4d0) = 1;
    uintValue2 = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 1;
    *(uint32_t *)(stateMachine + 0xc) = uintValue2;
    charPtr1 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
  }
  return;

}
