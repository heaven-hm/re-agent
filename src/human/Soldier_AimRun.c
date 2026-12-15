/*
 * Project I.G.I. (2000) - decompiled function 0045BF90
 *
 * Name      : Soldier_AimRun
 * Module    : human
 * Signature : uint32_t Soldier_AimRun(int32_t arg1, uint32_t arg2)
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

uint32_t Soldier_AimRun(int32_t arg1, uint32_t arg2)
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
    *(uint32_t *)(arg1 + 0x10) = 0x1f;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x7c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x22;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x88);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x100000) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x10;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x40);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x200) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1b;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x6c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x800) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1c;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x70);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
