/*
 * Project I.G.I. (2000) - decompiled function 004A80BF
 *
 * Name      : Unresolved_004A80BF
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A80BF(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint64_t *arg5, uint64_t *arg6)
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

uint32_t Unresolved_004A80BF(uint32_t *arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint64_t *arg5, uint64_t *arg6)
{
  uint32_t * uPtr1;
  uint64_t * uPtr2;
  uint8_t bVal3;
  uint32_t uVal4;

  uVal4 = arg3;
  uPtr1 = arg2;
  arg1[1] = 0;
  arg1[2] = 0;
  arg1[3] = 0;
  if ((arg3 & 0x10) != 0) {
    arg3 = 0xc000008f;
    arg1[1] = arg1[1] | 1;
  }
  if ((uVal4 & 2) != 0) {
    arg3 = 0xc0000093;
    arg1[1] = arg1[1] | 2;
  }
  if ((uVal4 & 1) != 0) {
    arg3 = 0xc0000091;
    arg1[1] = arg1[1] | 4;
  }
  if ((uVal4 & 4) != 0) {
    arg3 = 0xc000008e;
    arg1[1] = arg1[1] | 8;
  }
  if ((uVal4 & 8) != 0) {
    arg3 = 0xc0000090;
    arg1[1] = arg1[1] | 0x10;
  }
  arg1[2] = (~*arg2 & 1) << 4 | arg1[2] & 0xffffffef;
  arg1[2] = (~*arg2 & 4) << 1 | arg1[2] & 0xfffffff7;
  arg1[2] = ~*arg2 >> 1 & 4 | arg1[2] & 0xfffffffb;
  arg1[2] = ~*arg2 >> 3 & 2 | arg1[2] & 0xfffffffd;
  arg1[2] = ~*arg2 >> 5 & 1 | arg1[2] & 0xfffffffe;
  bVal3 = Unresolved_004A87DF();
  uPtr2 = arg6;
  if ((bVal3 & 1) != 0) {
    arg1[3] = arg1[3] | 0x10;
  }
  if ((bVal3 & 4) != 0) {
    arg1[3] = arg1[3] | 8;
  }
  if ((bVal3 & 8) != 0) {
    arg1[3] = arg1[3] | 4;
  }
  if ((bVal3 & 0x10) != 0) {
    arg1[3] = arg1[3] | 2;
  }
  if ((bVal3 & 0x20) != 0) {
    arg1[3] = arg1[3] | 1;
  }
  uVal4 = *uPtr1 & 0xc00;
  if (uVal4 == 0) {
    *arg1 = *arg1 & 0xfffffffc;
  }
  else {
    if (uVal4 == 0x400) {
      uVal4 = *arg1 & 0xfffffffd | 1;
    }
    else {
      if (uVal4 != 0x800) {
        if (uVal4 == 0xc00) {
          *arg1 = *arg1 | 3;
        }
        goto label_004a8234;
      }
      uVal4 = *arg1 & 0xfffffffe | 2;
    }
    *arg1 = uVal4;
  }
label_004a8234:
  uVal4 = *uPtr1 & 0x300;
  if (uVal4 == 0) {
    uVal4 = *arg1 & 0xffffffeb | 8;
label_004a826a:
    *arg1 = uVal4;
  }
  else {
    if (uVal4 == 0x200) {
      uVal4 = *arg1 & 0xffffffe7 | 4;
      goto label_004a826a;
    }
    if (uVal4 == 0x300) {
      *arg1 = *arg1 & 0xffffffe3;
    }
  }
  *arg1 = (arg4 & 0xfff) << 5 | *arg1 & 0xfffe001f;
  arg1[8] = arg1[8] | 1;
  arg1[8] = arg1[8] & 0xffffffe3 | 2;
  *(uint64_t *)(arg1 + 4) = *arg5;
  arg1[0x14] = arg1[0x14] | 1;
  arg1[0x14] = arg1[0x14] & 0xffffffe3 | 2;
  *(uint64_t *)(arg1 + 0x10) = *arg6;
  Unresolved_004A87ED();
  RaiseException(arg3,0,1,(ULONG_PTR *)&arg1);
  if ((arg1[2] & 0x10) != 0) {
    *uPtr1 = *uPtr1 & 0xfffffffe;
  }
  if ((arg1[2] & 8) != 0) {
    *uPtr1 = *uPtr1 & 0xfffffffb;
  }
  if ((arg1[2] & 4) != 0) {
    *uPtr1 = *uPtr1 & 0xfffffff7;
  }
  if ((arg1[2] & 2) != 0) {
    *uPtr1 = *uPtr1 & 0xffffffef;
  }
  if ((arg1[2] & 1) != 0) {
    *uPtr1 = *uPtr1 & 0xffffffdf;
  }
  uVal4 = *arg1 & 3;
  if (uVal4 == 0) {
    *uPtr1 = *uPtr1 & 0xfffff3ff;
  }
  else {
    if (uVal4 == 1) {
      uVal4 = *uPtr1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVal4 != 2) {
        if (uVal4 == 3) {
          *(uint8_t *)((int32_t)uPtr1 + 1) = *(uint8_t *)((int32_t)uPtr1 + 1) | 0xc;
        }
        goto label_004a833f;
      }
      uVal4 = *uPtr1 & 0xfffffbff | 0x800;
    }
    *uPtr1 = uVal4;
  }
label_004a833f:
  uVal4 = *arg1 >> 2 & 7;
  if (uVal4 == 0) {
    uVal4 = *uPtr1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVal4 != 1) {
      if (uVal4 == 2) {
        *uPtr1 = *uPtr1 & 0xfffff3ff;
      }
      goto label_004a8368;
    }
    uVal4 = *uPtr1 & 0xfffff3ff | 0x200;
  }
  *uPtr1 = uVal4;
label_004a8368:
  *uPtr2 = *(uint64_t *)(arg1 + 0x10);
  return;
}
