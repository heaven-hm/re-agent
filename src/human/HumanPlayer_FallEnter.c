/*
 * Project I.G.I. (2000) - decompiled function 0040BDB0
 *
 * Name      : HumanPlayer_FallEnter
 * Module    : human
 * Signature : void HumanPlayer_FallEnter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_FallEnter(int32_t parameter1,int32_t parameter2)
{
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0);
  *(float *)(parameter2 + 0x664) = *(float *)(parameter2 + 0x520) + *(float *)(parameter2 + 0x728);
  *(float *)(parameter2 + 0x668) = *(float *)(parameter2 + 0x524) + *(float *)(parameter2 + 0x72c);
  *(uint32_t *)(parameter2 + 0x66c) = *(uint32_t *)(parameter2 + 0x730);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_FallUpdate;
  return;
}
