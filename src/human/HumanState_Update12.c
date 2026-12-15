/*
 * Project I.G.I. (2000) - decompiled function 0040A090
 *
 * Name      : HumanState_Update12
 * Module    : human
 * Signature : void HumanState_Update12(int32_t parameter1,int32_t parameter2)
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

void HumanState_Update12(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;

  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x2e;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xb8);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x2f;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xbc);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x40000) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 4;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x10);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((*(float *)(parameter2 + 0x1dc) != 0.0) && (*(float *)(parameter2 + 0x13c) == 0.0)) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1c;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue3;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x70);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x40) != 0) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0xd;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue3;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x34);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20) != 0) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0xe;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue3;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x38);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x100) == 0) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue3;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x2000) != 0) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x17;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue3;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x5c);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
