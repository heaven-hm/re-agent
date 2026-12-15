/*
 * Project I.G.I. (2000) - decompiled function 004A80BF
 *
 * Name      : Unresolved_004A80BF
 * Module    : unknown
 * Signature : void Unresolved_004A80BF(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4,uint64_t *parameter5, uint64_t *parameter6)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004A80BF(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4,uint64_t *parameter5, uint64_t *parameter6)
{
  uint32_t *unsignedPointer1;
  uint64_t *unsignedPointer2;
  uint8_t byteValue3;
  uint32_t unsignedValue4;

  unsignedValue4 = parameter3;
  unsignedPointer1 = parameter2;
  parameter1[1] = 0;
  parameter1[2] = 0;
  parameter1[3] = 0;
  if ((parameter3 & 0x10) != 0) {
    parameter3 = 0xc000008f;
    parameter1[1] = parameter1[1] | 1;
  }
  if ((unsignedValue4 & 2) != 0) {
    parameter3 = 0xc0000093;
    parameter1[1] = parameter1[1] | 2;
  }
  if ((unsignedValue4 & 1) != 0) {
    parameter3 = 0xc0000091;
    parameter1[1] = parameter1[1] | 4;
  }
  if ((unsignedValue4 & 4) != 0) {
    parameter3 = 0xc000008e;
    parameter1[1] = parameter1[1] | 8;
  }
  if ((unsignedValue4 & 8) != 0) {
    parameter3 = 0xc0000090;
    parameter1[1] = parameter1[1] | 0x10;
  }
  parameter1[2] = (~*parameter2 & 1) << 4 | parameter1[2] & 0xffffffef;
  parameter1[2] = (~*parameter2 & 4) << 1 | parameter1[2] & 0xfffffff7;
  parameter1[2] = ~*parameter2 >> 1 & 4 | parameter1[2] & 0xfffffffb;
  parameter1[2] = ~*parameter2 >> 3 & 2 | parameter1[2] & 0xfffffffd;
  parameter1[2] = ~*parameter2 >> 5 & 1 | parameter1[2] & 0xfffffffe;
  byteValue3 = Unresolved_004A87DF();
  unsignedPointer2 = parameter6;
  if ((byteValue3 & 1) != 0) {
    parameter1[3] = parameter1[3] | 0x10;
  }
  if ((byteValue3 & 4) != 0) {
    parameter1[3] = parameter1[3] | 8;
  }
  if ((byteValue3 & 8) != 0) {
    parameter1[3] = parameter1[3] | 4;
  }
  if ((byteValue3 & 0x10) != 0) {
    parameter1[3] = parameter1[3] | 2;
  }
  if ((byteValue3 & 0x20) != 0) {
    parameter1[3] = parameter1[3] | 1;
  }
  unsignedValue4 = *unsignedPointer1 & 0xc00;
  if (unsignedValue4 == 0) {
    *parameter1 = *parameter1 & 0xfffffffc;
  }
  else {
    if (unsignedValue4 == 0x400) {
      unsignedValue4 = *parameter1 & 0xfffffffd | 1;
    }
    else {
      if (unsignedValue4 != 0x800) {
        if (unsignedValue4 == 0xc00) {
          *parameter1 = *parameter1 | 3;
        }
        goto label_004a8234;
      }
      unsignedValue4 = *parameter1 & 0xfffffffe | 2;
    }
    *parameter1 = unsignedValue4;
  }
label_004a8234:
  unsignedValue4 = *unsignedPointer1 & 0x300;
  if (unsignedValue4 == 0) {
    unsignedValue4 = *parameter1 & 0xffffffeb | 8;
label_004a826a:
    *parameter1 = unsignedValue4;
  }
  else {
    if (unsignedValue4 == 0x200) {
      unsignedValue4 = *parameter1 & 0xffffffe7 | 4;
      goto label_004a826a;
    }
    if (unsignedValue4 == 0x300) {
      *parameter1 = *parameter1 & 0xffffffe3;
    }
  }
  *parameter1 = (parameter4 & 0xfff) << 5 | *parameter1 & 0xfffe001f;
  parameter1[8] = parameter1[8] | 1;
  parameter1[8] = parameter1[8] & 0xffffffe3 | 2;
  *(uint64_t *)(parameter1 + 4) = *parameter5;
  parameter1[0x14] = parameter1[0x14] | 1;
  parameter1[0x14] = parameter1[0x14] & 0xffffffe3 | 2;
  *(uint64_t *)(parameter1 + 0x10) = *parameter6;
  Unresolved_004A87ED();
  RaiseException(parameter3,0,1,(ULONG_PTR *)&parameter1);
  if ((parameter1[2] & 0x10) != 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xfffffffe;
  }
  if ((parameter1[2] & 8) != 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xfffffffb;
  }
  if ((parameter1[2] & 4) != 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xfffffff7;
  }
  if ((parameter1[2] & 2) != 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xffffffef;
  }
  if ((parameter1[2] & 1) != 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xffffffdf;
  }
  unsignedValue4 = *parameter1 & 3;
  if (unsignedValue4 == 0) {
    *unsignedPointer1 = *unsignedPointer1 & 0xfffff3ff;
  }
  else {
    if (unsignedValue4 == 1) {
      unsignedValue4 = *unsignedPointer1 & 0xfffff7ff | 0x400;
    }
    else {
      if (unsignedValue4 != 2) {
        if (unsignedValue4 == 3) {
          *(uint8_t *)((int32_t)unsignedPointer1 + 1) = *(uint8_t *)((int32_t)unsignedPointer1 + 1) | 0xc;
        }
        goto label_004a833f;
      }
      unsignedValue4 = *unsignedPointer1 & 0xfffffbff | 0x800;
    }
    *unsignedPointer1 = unsignedValue4;
  }
label_004a833f:
  unsignedValue4 = *parameter1 >> 2 & 7;
  if (unsignedValue4 == 0) {
    unsignedValue4 = *unsignedPointer1 & 0xfffff3ff | 0x300;
  }
  else {
    if (unsignedValue4 != 1) {
      if (unsignedValue4 == 2) {
        *unsignedPointer1 = *unsignedPointer1 & 0xfffff3ff;
      }
      goto label_004a8368;
    }
    unsignedValue4 = *unsignedPointer1 & 0xfffff3ff | 0x200;
  }
  *unsignedPointer1 = unsignedValue4;
label_004a8368:
  *unsignedPointer2 = *(uint64_t *)(parameter1 + 0x10);
  return;
}
