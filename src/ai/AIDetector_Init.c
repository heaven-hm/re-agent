/*
 * Project I.G.I. (2000) - decompiled function 004896C0
 *
 * Name      : AIDetector_Init
 * Module    : ai
 * Signature : uint32_t AIDetector_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetector_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6)
{
  uint8_t * uPtr1;
  int32_t iVal2;

  *arg1 = arg2;
  arg1[4] = arg3;
  arg1[5] = arg4;
  arg1[3] = globalData_005c8b08;
  globalData_005c8b08 = globalData_005c8b08 + 1 & 0x80000003;
  if ((int32_t)globalData_005c8b08 < 0) {
    globalData_005c8b08 = (globalData_005c8b08 - 1 | 0xfffffffc) + 1;
  }
  arg1[7] = 0;
  arg1[10] = 0;
  arg1[1] = (int32_t)(arg5 + (arg5 >> 0x1f & 3U)) >> 2;
  arg1[2] = (int32_t)(arg6 + (arg6 >> 0x1f & 3U)) >> 2;
  arg1[6] = arg1 + 7;
  arg1[8] = arg1 + 6;
  arg1[0xb] = arg1 + 9;
  arg1[9] = arg1 + 10;
  uPtr1 = (uint8_t *)((int32_t)arg1 + 0x5a);
  iVal2 = 0xc0;
  do {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 0x30;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  return;
}
