/*
 * Project I.G.I. (2000) - decompiled function 0040B240
 *
 * Name      : HumanPlayer_RunBackUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_RunBackUpdate(int32_t arg1, uint32_t arg2)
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

uint32_t HumanPlayer_RunBackUpdate(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;

  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((uVal1 & 4) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x10000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x2e;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xb8);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x2f;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xbc);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x40) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x18;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x60);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x19;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 100);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x100) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x13;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x4c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x2010) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    if ((uVal1 & 0x40000) != 0) {
      *(uint32_t *)(arg1 + 0x10) = 0xc;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x30);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,arg2);
      return;
    }
    *(uint32_t *)(arg1 + 0x10) = 4;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
