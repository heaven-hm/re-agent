/*
 * Project I.G.I. (2000) - decompiled function 004A80BF
 *
 * Name      : Unresolved_004A80BF
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A80BF(uint32_t * param1, uint32_t * param2, uint32_t param3, uint32_t param4, uint64_t * param5, uint64_t * param6)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A80BF(uint32_t * param1, uint32_t * param2, uint32_t param3, uint32_t param4, uint64_t * param5, uint64_t * param6)
{
  uint32_t * uintPtr1;
  uint64_t * uintPtr2;
  uint8_t byteValue3;
  uint32_t uintValue4;

  uintValue4 = param3;
  uintPtr1 = param2;
  param1[1] = 0;
  param1[2] = 0;
  param1[3] = 0;
  if ((param3 & 0x10) != 0) {
    param3 = 0xc000008f;
    param1[1] = param1[1] | 1;
  }
  if ((uintValue4 & 2) != 0) {
    param3 = 0xc0000093;
    param1[1] = param1[1] | 2;
  }
  if ((uintValue4 & 1) != 0) {
    param3 = 0xc0000091;
    param1[1] = param1[1] | 4;
  }
  if ((uintValue4 & 4) != 0) {
    param3 = 0xc000008e;
    param1[1] = param1[1] | 8;
  }
  if ((uintValue4 & 8) != 0) {
    param3 = 0xc0000090;
    param1[1] = param1[1] | 0x10;
  }
  param1[2] = (~*param2 & 1) << 4 | param1[2] & 0xffffffef;
  param1[2] = (~*param2 & 4) << 1 | param1[2] & 0xfffffff7;
  param1[2] = ~*param2 >> 1 & 4 | param1[2] & 0xfffffffb;
  param1[2] = ~*param2 >> 3 & 2 | param1[2] & 0xfffffffd;
  param1[2] = ~*param2 >> 5 & 1 | param1[2] & 0xfffffffe;
  byteValue3 = Unresolved_004A87DF();
  uintPtr2 = param6;
  if ((byteValue3 & 1) != 0) {
    param1[3] = param1[3] | 0x10;
  }
  if ((byteValue3 & 4) != 0) {
    param1[3] = param1[3] | 8;
  }
  if ((byteValue3 & 8) != 0) {
    param1[3] = param1[3] | 4;
  }
  if ((byteValue3 & 0x10) != 0) {
    param1[3] = param1[3] | 2;
  }
  if ((byteValue3 & 0x20) != 0) {
    param1[3] = param1[3] | 1;
  }
  uintValue4 = *uintPtr1 & 0xc00;
  if (uintValue4 == 0) {
    *param1 = *param1 & 0xfffffffc;
  }
  else {
    if (uintValue4 == 0x400) {
      uintValue4 = *param1 & 0xfffffffd | 1;
    }
    else {
      if (uintValue4 != 0x800) {
        if (uintValue4 == 0xc00) {
          *param1 = *param1 | 3;
        }
        goto label_004a8234;
      }
      uintValue4 = *param1 & 0xfffffffe | 2;
    }
    *param1 = uintValue4;
  }
label_004a8234:
  uintValue4 = *uintPtr1 & 0x300;
  if (uintValue4 == 0) {
    uintValue4 = *param1 & 0xffffffeb | 8;
label_004a826a:
    *param1 = uintValue4;
  }
  else {
    if (uintValue4 == 0x200) {
      uintValue4 = *param1 & 0xffffffe7 | 4;
      goto label_004a826a;
    }
    if (uintValue4 == 0x300) {
      *param1 = *param1 & 0xffffffe3;
    }
  }
  *param1 = (param4 & 0xfff) << 5 | *param1 & 0xfffe001f;
  param1[8] = param1[8] | 1;
  param1[8] = param1[8] & 0xffffffe3 | 2;
  *(uint64_t *)(param1 + 4) = *param5;
  param1[0x14] = param1[0x14] | 1;
  param1[0x14] = param1[0x14] & 0xffffffe3 | 2;
  *(uint64_t *)(param1 + 0x10) = *param6;
  Unresolved_004A87ED();
  RaiseException(param3,0,1,(ULONG_PTR *)&param1);
  if ((param1[2] & 0x10) != 0) {
    *uintPtr1 = *uintPtr1 & 0xfffffffe;
  }
  if ((param1[2] & 8) != 0) {
    *uintPtr1 = *uintPtr1 & 0xfffffffb;
  }
  if ((param1[2] & 4) != 0) {
    *uintPtr1 = *uintPtr1 & 0xfffffff7;
  }
  if ((param1[2] & 2) != 0) {
    *uintPtr1 = *uintPtr1 & 0xffffffef;
  }
  if ((param1[2] & 1) != 0) {
    *uintPtr1 = *uintPtr1 & 0xffffffdf;
  }
  uintValue4 = *param1 & 3;
  if (uintValue4 == 0) {
    *uintPtr1 = *uintPtr1 & 0xfffff3ff;
  }
  else {
    if (uintValue4 == 1) {
      uintValue4 = *uintPtr1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uintValue4 != 2) {
        if (uintValue4 == 3) {
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 1)) | 0xc;
        }
        goto label_004a833f;
      }
      uintValue4 = *uintPtr1 & 0xfffffbff | 0x800;
    }
    *uintPtr1 = uintValue4;
  }
label_004a833f:
  uintValue4 = *param1 >> 2 & 7;
  if (uintValue4 == 0) {
    uintValue4 = *uintPtr1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uintValue4 != 1) {
      if (uintValue4 == 2) {
        *uintPtr1 = *uintPtr1 & 0xfffff3ff;
      }
      goto label_004a8368;
    }
    uintValue4 = *uintPtr1 & 0xfffff3ff | 0x200;
  }
  *uintPtr1 = uintValue4;
label_004a8368:
  *uintPtr2 = *(uint64_t *)(param1 + 0x10);
  return 0;
}
