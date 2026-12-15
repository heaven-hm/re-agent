/*
 * Project I.G.I. (2000) - decompiled function 00457A00
 *
 * Name      : SoldierPistol_StandUpdate
 * Module    : human
 * Signature : uint32_t SoldierPistol_StandUpdate(int32_t arg1, uint32_t arg2)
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

uint32_t SoldierPistol_StandUpdate(int32_t arg1, uint32_t arg2)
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
    *(uint32_t *)(arg1 + 0x10) = 0x1e;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x78);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x20;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x80);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x80010) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0xd;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x34);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x100000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0xf;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x3c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x2000000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0xb;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x2c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x4000000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 8;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x20);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x800) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 7;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x1c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x200000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x23;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x8c);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x8000000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 9;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x24);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if (((uVal1 & 0x1000000) != 0) && ((uVal1 & 0x80) != 0)) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x11;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x44);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if (((uVal1 & 0x800000) != 0) && ((uVal1 & 0x80) != 0)) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 1;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x40000) == 0) {
    if ((uVal1 & 0x80) != 0) {
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 2;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 8);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,arg2);
      return;
    }
  }
  else if ((uVal1 & 0x80) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 3;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xc);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 4;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x40) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 5;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x14);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
