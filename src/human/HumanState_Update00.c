/*
 * Project I.G.I. (2000) - decompiled function 004087B0
 *
 * Name      : HumanState_Update00
 * Module    : human
 * Signature : void HumanState_Update00(int32_t parameter1,int32_t parameter2)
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

void HumanState_Update00(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  CodePointer *codePointer3;
  float floatValue4;

  if (0.0 <= *(float *)(parameter2 + 0xdc0)) {
    if ((*(float *)(parameter2 + 0xdc0) <= 0.0) ||
       (floatValue4 = *(float *)(parameter2 + 0xdc0) - 0.0033333334, *(float *)(parameter2 + 0xdc0) = floatValue4,
       0.0 <= floatValue4)) goto label_0040881e;
  }
  else {
    floatValue4 = *(float *)(parameter2 + 0xdc0) + 0.0033333334;
    *(float *)(parameter2 + 0xdc0) = floatValue4;
    if (floatValue4 <= 0.0) goto label_0040881e;
  }
  *(uint32_t *)(parameter2 + 0xdc0) = 0;
label_0040881e:
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) == 0) {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x2e;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xb8);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x2f;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xbc);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x40000) == 0) {
    if ((unsignedValue1 & 0x80) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 1;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 4);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x100) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 4;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x10);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x40) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 7;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x1c);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x20) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 8;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x20);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
  }
  else {
    if ((unsignedValue1 & 0x80) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 9;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x24);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x100) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0xc;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x30);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x40) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0xf;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x3c);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
    if ((unsignedValue1 & 0x20) != 0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0x10;
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
      codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x40);
      *(CodePointer **)(parameter1 + 0x14) = codePointer3;
      (*codePointer3)(parameter1,parameter2);
      return;
    }
  }
  if ((*(float *)(parameter2 + 0x1dc) != 0.0) && (*(float *)(parameter2 + 0x13c) == 0.0)) {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1c;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x70);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x2000) != 0) {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x13;
    *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
    codePointer3 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x4c);
    *(CodePointer **)(parameter1 + 0x14) = codePointer3;
    (*codePointer3)(parameter1,parameter2);
  }
  return;
}
