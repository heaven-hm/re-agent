/*
 * Project I.G.I. (2000) - decompiled function 0040DEF0
 *
 * Name      : HumanPlayer_ZiplineUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_ZiplineUpdate(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_ZiplineUpdate(uint32_t arg1, int32_t arg2)
{
  float * fPtr1;
  float fVal2;

  Human_GetClimbObject(arg2);
  fPtr1 = (float *)(arg2 + 0x664);
  fVal2 = *(float *)(arg2 + 0xdb0) * 0.99 + -*(float *)(arg2 + 0xdac) * 88.30976;
  *fPtr1 = *(float *)(arg2 + 0xda4);
  *(float *)(arg2 + 0xdb0) = fVal2;
  *(uint32_t *)(arg2 + 0x668) = *(uint32_t *)(arg2 + 0xda8);
  *(uint32_t *)(arg2 + 0x66c) = *(uint32_t *)(arg2 + 0xdac);
  *fPtr1 = fVal2 * *fPtr1;
  *(float *)(arg2 + 0x668) = fVal2 * *(float *)(arg2 + 0x668);
  *(float *)(arg2 + 0x66c) = fVal2 * *(float *)(arg2 + 0x66c);
  return;
}
