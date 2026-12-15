/*
 * Project I.G.I. (2000) - decompiled function 0040E980
 *
 * Name      : HumanPlayer_WeaponDisabledRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponDisabledRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponDisabledRun(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;

  if (*(char *)(arg2 + 0xd44) == '\0') {
    uVal1 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 1;
    *(uint32_t *)(arg1 + 0xc) = uVal1;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
