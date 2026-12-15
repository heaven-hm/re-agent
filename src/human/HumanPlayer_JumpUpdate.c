/*
 * Project I.G.I. (2000) - decompiled function 0040BBD0
 *
 * Name      : HumanPlayer_JumpUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_JumpUpdate(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_JumpUpdate(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  int32_t iVal4;

  HumanPlayer_UpdateFall(arg2);
  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((uVal1 & 4) != 0) {
    if (*(int32_t *)(arg2 + 0x6ec) != 0) {
      uVal3 = Level_GetDynamic(*(int32_t *)(arg2 + 0x6ec) + 0x114);
      iVal4 = Sound_Play(uVal3);
      if (iVal4 != 0) {
        Sound_SetPos(iVal4,arg2 + 0x6a8);
      }
    }
    *(uint32_t *)(arg2 + 0x664) = 0;
    *(uint32_t *)(arg2 + 0x668) = 0;
    *(uint32_t *)(arg2 + 0x66c) = 0;
    *(uint32_t *)(arg2 + 0x670) = 0;
    *(uint32_t *)(arg2 + 0x674) = 0;
    *(uint32_t *)(arg2 + 0x678) = 0;
    if ((*(uint32_t *)(arg1 + 8) & 0x40000) == 0) {
      if ((uVal1 & 0x80) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 1;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x100) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 4;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x40) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 7;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x1c);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x20) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 8;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x20);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
    }
    else {
      if ((uVal1 & 0x80) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 9;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x24);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x100) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 0xc;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x30);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x40) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 0xf;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x3c);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
      if ((uVal1 & 0x20) != 0) {
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 0x10;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x40);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,arg2);
        return;
      }
    }
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr2 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
