/*
 * Project I.G.I. (2000) - decompiled function 0052AE50
 *
 * Name      : AnimScaleTask_Create
 * Module    : anim
 * Signature : uint32_t AnimScaleTask_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimScaleTask_Create(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  *(uint32_t *)(arg1 + 0x20154) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x2014c) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
  *(uint32_t *)(arg1 + 0x38) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x3c) = 0;
  *(uint32_t *)(arg1 + 0x40) = 0;
  *(uint32_t *)(arg1 + 0x44) = 0;
  *(uint32_t *)(arg1 + 0x48) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x4c) = 0;
  *(uint32_t *)(arg1 + 0x50) = 0;
  *(uint32_t *)(arg1 + 0x54) = 0;
  *(uint32_t *)(arg1 + 0x58) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x5c) = 0;
  *(uint32_t *)(arg1 + 0x20150) = 1;
  *(uint8_t *)(arg1 + 0xf4) = 0x20;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint8_t *)(arg1 + 0x200f4) = 1;
  *(uint8_t *)(arg1 + 0x200f5) = 0;
  *(uint32_t *)(arg1 + 0x20148) = 0;
  VarString_Init(arg1 + 0x200f8);
  uPtr3 = (uint32_t *)(arg1 + 0x6c);
  for (iVal2 = 0x22; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  *(uint32_t *)(arg1 + 100) = 0;
  *(uint32_t *)(arg1 + 0x60) = 0;
  uVal1 = AnimTask_GetList((uint32_t *)(arg1 + 0x60));
  List_AddTail(uVal1);
  *(int32_t *)(arg1 + 0x68) = arg1;
  *(uint32_t *)(arg1 + 0x20160) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x20164) = 0;
  return;
}
