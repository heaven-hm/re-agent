/*
 * Project I.G.I. (2000) - decompiled function 0040FA60
 *
 * Name      : HumanPlayer_WeaponMeleeEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponMeleeEnter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponMeleeEnter(int32_t parameter1,int32_t parameter2)
{
  *(uint32_t *)(parameter2 + 0x4e8) = 0;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponMeleeRun;
  return;
}
