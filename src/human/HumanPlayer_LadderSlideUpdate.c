/*
 * Project I.G.I. (2000) - decompiled function 0040DBF0
 *
 * Name      : HumanPlayer_LadderSlideUpdate
 * Module    : human
 * Signature : void HumanPlayer_LadderSlideUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_LadderSlideUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;

  *(float *)(human + 0x664) = *(float *)(human + 0x664) * 0.99;
  *(float *)(human + 0x668) = *(float *)(human + 0x668) * 0.99;
  *(float *)(human + 0x66c) = (*(float *)(human + 0x66c) - 44.600887) * 0.99;
  if ((*(uint8_t *)(stateMachine + 8) & 4) != 0) {
    *(uint8_t *)(human + 0xd7a) = 1;
    *(uint32_t *)(human + 0x664) = 0;
    *(uint32_t *)(human + 0x668) = 0;
    *(uint32_t *)(human + 0x66c) = 0;
    *(uint32_t *)(human + 0x670) = 0;
    *(uint32_t *)(human + 0x674) = 0;
    *(uint32_t *)(human + 0x678) = 0;
    if (*(int32_t *)(human + 0xdb4) != 0) {
      Sound_Stop(*(int32_t *)(human + 0xdb4));
      *(uint32_t *)(human + 0xdb4) = 0;
    }
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
  }
  return;

}
