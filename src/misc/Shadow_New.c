/*
 * Project I.G.I. (2000) - decompiled function 004E0CC0
 *
 * Name      : Shadow_New
 * Module    : misc
 * Signature : int32_t Shadow_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Shadow_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = Task_New(arg1,globalData_00a5e36c,0);
  *(uint32_t *)(iVal2 + 0x20) = globalData_00a44344;
  *(uint32_t *)(iVal2 + 0x24) = arg2;
  *(uint32_t *)(iVal2 + 0x28) = arg3;
  *(uint32_t *)(iVal2 + 0x2c) = arg4;
  *(uint32_t *)(iVal2 + 0x30) = arg5;
  *(uint32_t *)(iVal2 + 0x34) = arg6;
  *(uint32_t *)(iVal2 + 0x38) = arg7;
  *(uint32_t *)(iVal2 + 0x3c) = arg8;
  *(uint32_t *)(iVal2 + 0x70) = arg9;
  uVal3 = PolyList_New(*(uint32_t *)(iVal2 + 0x20),0,*(uint32_t *)(iVal2 + 0x24),&globalData_00548718,
                       (int32_t *)(iVal2 + 0x78),2,0,0,0,0,0);
  *(uint32_t *)(iVal2 + 0x74) = uVal3;
  iVal1 = iVal2 + 0x118;
  *(int32_t *)(iVal2 + 0x84) = iVal1;
  *(int32_t *)(iVal2 + 0x88) = iVal1;
  *(int32_t *)(iVal2 + 0x8c) = iVal1;
  *(int32_t *)(iVal2 + 0x78) = iVal2 + 0x40;
  *(int32_t *)(iVal2 + 0xd4) = iVal1;
  *(int32_t *)(iVal2 + 0xd8) = iVal1;
  *(int32_t *)(iVal2 + 0xdc) = iVal1;
  *(int32_t *)(iVal2 + 0x7c) = iVal2 + 0x4c;
  *(int32_t *)(iVal2 + 0x80) = iVal2 + 0x58;
  *(uint32_t *)(iVal2 + 0xa8) = 0;
  *(uint32_t *)(iVal2 + 0xac) = 0;
  *(uint32_t *)(iVal2 + 0xb0) = 0;
  *(uint32_t *)(iVal2 + 0xc0) = 0;
  *(uint32_t *)(iVal2 + 0x90) = 0;
  *(uint32_t *)(iVal2 + 0x94) = 0;
  *(uint32_t *)(iVal2 + 0x98) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0x9c) = 0;
  *(uint32_t *)(iVal2 + 0xa0) = 0;
  *(uint32_t *)(iVal2 + 0xa4) = 0x3f800000;
  *(int32_t *)(iVal2 + 200) = iVal2 + 0x4c;
  *(int32_t *)(iVal2 + 0xcc) = iVal2 + 100;
  *(int32_t *)(iVal2 + 0xd0) = iVal2 + 0x58;
  *(uint32_t *)(iVal2 + 0xf8) = 0;
  *(uint32_t *)(iVal2 + 0xfc) = 0;
  *(uint32_t *)(iVal2 + 0x100) = 0;
  *(uint32_t *)(iVal2 + 0x110) = 0;
  *(uint32_t *)(iVal2 + 0xe0) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0xe4) = 0;
  *(uint32_t *)(iVal2 + 0xe8) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0xf0) = 0;
  *(uint32_t *)(iVal2 + 0xec) = 0x3f800000;
  *(uint32_t *)(iVal2 + 0xf4) = 0x3f800000;
  return iVal2;
}
