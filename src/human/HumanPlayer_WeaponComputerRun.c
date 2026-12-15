/*
 * Project I.G.I. (2000) - decompiled function 0040FDF0
 *
 * Name      : HumanPlayer_WeaponComputerRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponComputerRun(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponComputerRun(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;

  if (*(int32_t *)(parameter2 + 0x2fc) != 0x2d) {
    *(uint8_t *)(parameter2 + 0x4d0) = 1;
    unsignedValue1 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 1;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue1;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
