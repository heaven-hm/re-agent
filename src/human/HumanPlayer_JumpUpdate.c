/*
 * Project I.G.I. (2000) - decompiled function 0040BBD0
 *
 * Name      : HumanPlayer_JumpUpdate
 * Module    : human
 * Signature : void HumanPlayer_JumpUpdate(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_JumpUpdate(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  HumanPlayer_UpdateFall(parameter2);
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) != 0) {
    if (*(int32_t *)(parameter2 + 0x6ec) != 0) {
      unsignedValue3 = Level_GetDynamic(*(int32_t *)(parameter2 + 0x6ec) + 0x114);
      integerValue4 = Sound_Play(unsignedValue3);
      if (integerValue4 != 0) {
        Sound_SetPos(integerValue4,parameter2 + 0x6a8);
      }
    }
    *(uint32_t *)(parameter2 + 0x664) = 0;
    *(uint32_t *)(parameter2 + 0x668) = 0;
    *(uint32_t *)(parameter2 + 0x66c) = 0;
    *(uint32_t *)(parameter2 + 0x670) = 0;
    *(uint32_t *)(parameter2 + 0x674) = 0;
    *(uint32_t *)(parameter2 + 0x678) = 0;
    if ((*(uint32_t *)(parameter1 + 8) & 0x40000) == 0) {
      if ((unsignedValue1 & 0x80) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 1;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x100) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 4;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x10);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x40) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 7;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x1c);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x20) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 8;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x20);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
    }
    else {
      if ((unsignedValue1 & 0x80) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 9;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x24);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x100) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 0xc;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x30);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x40) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 0xf;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x3c);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
      if ((unsignedValue1 & 0x20) != 0) {
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 0x10;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x40);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,parameter2);
        return;
      }
    }
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
