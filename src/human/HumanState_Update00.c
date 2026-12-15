/*
 * Project I.G.I. (2000) - decompiled function 004087B0
 *
 * Name      : HumanState_Update00
 * Module    : human
 * Signature : uint32_t HumanState_Update00(int32_t arg1, int32_t arg2)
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

uint32_t HumanState_Update00(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  CodePointer * cPtr3;
  float fVal4;

  if (0.0 <= *(float *)(arg2 + 0xdc0)) {
    if ((*(float *)(arg2 + 0xdc0) <= 0.0) ||
       (fVal4 = *(float *)(arg2 + 0xdc0) - 0.0033333334, *(float *)(arg2 + 0xdc0) = fVal4,
       0.0 <= fVal4)) goto label_0040881e;
  }
  else {
    fVal4 = *(float *)(arg2 + 0xdc0) + 0.0033333334;
    *(float *)(arg2 + 0xdc0) = fVal4;
    if (fVal4 <= 0.0) goto label_0040881e;
  }
  *(uint32_t *)(arg2 + 0xdc0) = 0;
label_0040881e:
  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((uVal1 & 4) == 0) {
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x10000) != 0) {
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x2e;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xb8);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x2f;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xbc);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x40000) == 0) {
    if ((uVal1 & 0x80) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 1;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x100) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 4;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x40) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 7;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x1c);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x20) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 8;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x20);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
  }
  else {
    if ((uVal1 & 0x80) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 9;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x24);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x100) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 0xc;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x30);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x40) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 0xf;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x3c);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
    if ((uVal1 & 0x20) != 0) {
      uVal2 = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 0x10;
      *(uint32_t *)(arg1 + 0xc) = uVal2;
      cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x40);
      *(CodePointer **)(arg1 + 0x14) = cPtr3;
      (*cPtr3)(arg1,arg2);
      return;
    }
  }
  if ((*(float *)(arg2 + 0x1dc) != 0.0) && (*(float *)(arg2 + 0x13c) == 0.0)) {
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1c;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x70);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x2000) != 0) {
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x13;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x4c);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
  }
  return;
}
