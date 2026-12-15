/*
 * Project I.G.I. (2000) - decompiled function 0040E6E0
 *
 * Name      : HumanPlayer_BodyFlyEnter
 * Module    : human
 * Signature : void HumanPlayer_BodyFlyEnter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_BodyFlyEnter(int32_t parameter1,int32_t parameter2)
{
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0x3e4ccccd);
  *(uint32_t *)(parameter2 + 0x664) = 0;
  *(uint32_t *)(parameter2 + 0x668) = 0;
  *(uint32_t *)(parameter2 + 0x66c) = 0;
  *(uint32_t *)(parameter2 + 0x670) = 0;
  *(uint32_t *)(parameter2 + 0x674) = 0;
  *(uint32_t *)(parameter2 + 0x678) = 0;
  Human_LeaveGround(parameter2);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_BodyFlyRun;
  return;
}
