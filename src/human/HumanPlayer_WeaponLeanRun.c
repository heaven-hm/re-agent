/*
 * Project I.G.I. (2000) - decompiled function 0040F3F0
 *
 * Name      : HumanPlayer_WeaponLeanRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponLeanRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponLeanRun(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  CodePointer * cPtr2;

  iVal1 = *(int32_t *)(arg2 + 0x4ec);
  if ((*(float *)(uintptr_t)(int64_t)((arg2 + 0x1e0)) == 0.0) || ((*(uint32_t *)(arg1 + 8) & 0x20000) != 0)) {
    Human_EndUse(arg2);
    *(uint32_t *)(iVal1 + 0x19c) = 0;
    *(uint32_t *)(iVal1 + 0x1a0) = 0;
    *(uint32_t *)(iVal1 + 0x1a4) = 0;
    *(uint32_t *)(arg2 + 0x2f8) = *(uint32_t *)(arg2 + 0x2fc);
    *(uint32_t *)(arg2 + 0x2fc) = 0;
    cPtr2 = (CodePointer *)**(uint32_t **)(arg2 + 0x2f0);
    *(CodePointer **)(arg2 + 0x300) = cPtr2;
    (*cPtr2)(arg2 + 0x2ec,arg2);
    HumanView_SetWeaponTarget(*(uint32_t *)(arg2 + 0x4ec),0,0,0x3d6e4bae,0x3d082b3f);
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 1;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
