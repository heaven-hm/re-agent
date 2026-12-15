/*
 * Project I.G.I. (2000) - decompiled function 0040F300
 *
 * Name      : HumanPlayer_WeaponRaiseRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponRaiseRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponRaiseRun(int32_t arg1, int32_t arg2)
{
  CodePointer * cPtr1;
  uint32_t uVal2;
  char cVal3;

  if (*(int32_t *)(arg2 + 0xd4c) != -1) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 4;
    cPtr1 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
    return;
  }
  cVal3 = HumanView_WeaponAtTarget(*(uint32_t *)(arg2 + 0x4ec));
  if (cVal3 != '\0') {
    *(uint8_t *)(arg2 + 0x4d0) = 1;
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 1;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr1 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
  }
  return;
}
