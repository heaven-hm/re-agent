/*
 * Project I.G.I. (2000) - decompiled function 0040DEF0
 *
 * Name      : HumanPlayer_ZiplineUpdate
 * Module    : human
 * Signature : void HumanPlayer_ZiplineUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_ZiplineUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  uint32_t stateMachine = (uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float * floatPtr1;
  float floatValue2;

  Human_GetClimbObject((Human *)(uintptr_t)(human));
  floatPtr1 = (float *)(human + 0x664);
  floatValue2 = *(float *)(human + 0xdb0) * 0.99 + -*(float *)(human + 0xdac) * 88.30976;
  *floatPtr1 = *(float *)(human + 0xda4);
  *(float *)(human + 0xdb0) = floatValue2;
  *(uint32_t *)(human + 0x668) = *(uint32_t *)(human + 0xda8);
  *(uint32_t *)(human + 0x66c) = *(uint32_t *)(human + 0xdac);
  *floatPtr1 = floatValue2 * *floatPtr1;
  *(float *)(human + 0x668) = floatValue2 * *(float *)(human + 0x668);
  *(float *)(human + 0x66c) = floatValue2 * *(float *)(human + 0x66c);
  return;

}
