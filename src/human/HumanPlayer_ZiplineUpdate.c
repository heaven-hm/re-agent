/*
 * Project I.G.I. (2000) - decompiled function 0040DEF0
 *
 * Name      : HumanPlayer_ZiplineUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_ZiplineUpdate(uint32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_ZiplineUpdate(uint32_t stateMachine, int32_t human)
{
  float * floatPtr1;
  float floatValue2;

  Human_GetClimbObject(human);
  floatPtr1 = (float *)(human + 0x664);
  floatValue2 = *(float *)(human + 0xdb0) * 0.99 + -*(float *)(human + 0xdac) * 88.30976;
  *floatPtr1 = *(float *)(human + 0xda4);
  *(float *)(human + 0xdb0) = floatValue2;
  *(uint32_t *)(human + 0x668) = *(uint32_t *)(human + 0xda8);
  *(uint32_t *)(human + 0x66c) = *(uint32_t *)(human + 0xdac);
  *floatPtr1 = floatValue2 * *floatPtr1;
  *(float *)(human + 0x668) = floatValue2 * *(float *)(human + 0x668);
  *(float *)(human + 0x66c) = floatValue2 * *(float *)(human + 0x66c);
  return 0;
}
