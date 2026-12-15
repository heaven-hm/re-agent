/*
 * Project I.G.I. (2000) - decompiled function 004566A0
 *
 * Name      : SoldierRPG_FallUpdate
 * Module    : human
 * Signature : void SoldierRPG_FallUpdate(int32_t parameter1,int32_t parameter2)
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

void SoldierRPG_FallUpdate(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  Human_ApplyGravity(parameter2);
  if ((*(uint32_t *)(parameter1 + 8) & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0xb;
    codePointer1 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x2c);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
    return;
  }
  if ((*(uint32_t *)(parameter1 + 8) & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0xd;
    codePointer1 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x34);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
    return;
  }
  if (*(int32_t *)(parameter2 + 0x6ec) != 0) {
    unsignedValue2 = Script_FormatString(*(int32_t *)(parameter2 + 0x6ec) + 0x114);
    integerValue3 = Sound_Play(unsignedValue2);
    if (integerValue3 != 0) {
      Sound_SetPos(integerValue3,parameter2 + 0x6a8);
    }
  }
  *(uint32_t *)(parameter2 + 0x664) = 0;
  *(uint32_t *)(parameter2 + 0x668) = 0;
  *(uint32_t *)(parameter2 + 0x66c) = 0;
  *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
  *(uint32_t *)(parameter1 + 0x10) = 0;
  codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
  *(CodePointer **)(parameter1 + 0x14) = codePointer1;
  (*codePointer1)(parameter1,parameter2);
  return;
}
