/*
 * Project I.G.I. (2000) - decompiled function 0040AA30
 *
 * Name      : HumanState_Update17
 * Module    : human
 * Signature : uint32_t HumanState_Update17(int32_t arg1, uint32_t arg2)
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

uint32_t HumanState_Update17(int32_t arg1, uint32_t arg2)
{
  CodePointer * cPtr1;

  if ((*(uint32_t *)(arg1 + 8) & 4) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    cPtr1 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
    return;
  }
  if ((*(uint32_t *)(arg1 + 8) & 1) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x13;
    cPtr1 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x4c);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
  }
  return;
}
