/*
 * Project I.G.I. (2000) - decompiled function 004B65E0
 *
 * Name      : Sprite_Init
 * Module    : render
 * Signature : uint32_t Sprite_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, int32_t arg10, int32_t arg11)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, int32_t arg10, int32_t arg11)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  int32_t iVal3;

  uVal2 = arg10 * 9 + 9;
  *arg1 = arg9;
  *(int16_t *)(arg1 + 5) = (int16_t)arg10;
  arg1[3] = 0;
  *(uint8_t *)((int32_t)arg1 + 0x16) = arg2;
  uPtr1 = (uint32_t *)Mem_Alloc(uVal2 * 4 + arg11 * 0x24,4);
  arg1[4] = arg11;
  arg1[2] = uPtr1;
  arg1[1] = uPtr1 + uVal2;
  for (uVal2 = uVal2 & 0x3fffffff; uVal2 != 0; uVal2 = uVal2 - 1) {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 1;
  }
  for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint8_t *)uPtr1 = 0;
    uPtr1 = (uint32_t *)((int32_t)uPtr1 + 1);
  }
  arg10 = arg10 * 0x24;
  *(uint32_t *)(arg1[2] + 4 + arg10) = arg8;
  *(uint16_t *)(arg1[2] + 8 + arg10) = arg3;
  *(uint16_t *)(arg1[2] + 10 + arg10) = arg4;
  *(uint16_t *)(arg1[2] + 0xc + arg10) = arg5;
  *(uint16_t *)(arg1[2] + 0xe + arg10) = arg6;
  *(uint16_t *)(arg1[2] + 0x10 + arg10) = arg7;
  return;
}
