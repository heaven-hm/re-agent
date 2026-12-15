/*
 * Project I.G.I. (2000) - decompiled function 0040FDA0
 *
 * Name      : HumanPlayer_WeaponComputerEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponComputerEnter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_WeaponComputerEnter(int32_t arg1, int32_t arg2)
{
  CodePointer * cPtr1;

  *(uint32_t *)(arg2 + 0x2f8) = *(uint32_t *)(arg2 + 0x2fc);
  *(uint32_t *)(arg2 + 0x2fc) = 0x2d;
  cPtr1 = *(CodePointer **)(*(int32_t *)(arg2 + 0x2f0) + 0xb4);
  *(CodePointer **)(arg2 + 0x300) = cPtr1;
  (*cPtr1)(arg2 + 0x2ec,arg2);
  *(uint8_t *)(arg2 + 0x4d0) = 0;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponComputerRun;
  return;
}
