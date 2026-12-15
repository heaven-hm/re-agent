/*
 * Project I.G.I. (2000) - decompiled function 00453AE0
 *
 * Name      : SoldierFemale_StandUpdate
 * Module    : human
 * Signature : void SoldierFemale_StandUpdate(int32_t parameter1,uint32_t parameter2)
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

void SoldierFemale_StandUpdate(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;

  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 8;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x20);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 9;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x24);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 10;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x28);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x200000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 6;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x18);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x800) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 4;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x10);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x80000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0xb;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x2c);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x40000) == 0) {
    if ((unsignedValue1 & 0x80) != 0) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 1;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
    }
  }
  else if ((unsignedValue1 & 0x80) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 2;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 8);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  return;
}
