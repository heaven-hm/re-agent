/*
 * Project I.G.I. (2000) - decompiled function 0040AA30
 *
 * Name      : HumanState_Update17
 * Module    : human
 * Signature : void HumanState_Update17(int32_t parameter1,uint32_t parameter2)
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

void HumanState_Update17(int32_t parameter1,uint32_t parameter2)
{
  CodePointer *codePointer1;

  if ((*(uint32_t *)(parameter1 + 8) & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    codePointer1 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
    return;
  }
  if ((*(uint32_t *)(parameter1 + 8) & 1) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x13;
    codePointer1 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x4c);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
  }
  return;
}
