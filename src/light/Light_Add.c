/*
 * Project I.G.I. (2000) - decompiled function 004DAA60
 *
 * Name      : Light_Add
 * Module    : light
 * Signature : uint32_t Light_Add(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

uint32_t Light_Add(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5)
{
  uint32_t * uPtr1;

  uPtr1 = (uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00b041e4 + globalData_00b041e8 * 4) * globalData_00b041f0 + globalData_00b041e0));
  *(int32_t *)(globalData_00b041f4 + (int32_t)uPtr1) = globalData_00b041e8;
  globalData_00b041e8 = globalData_00b041e8 + 1;
  *uPtr1 = *arg1;
  uPtr1[1] = arg1[1];
  uPtr1[2] = arg1[2];
  uPtr1[3] = *arg2;
  uPtr1[4] = arg2[1];
  uPtr1[5] = arg2[2];
  uPtr1[6] = *arg3;
  uPtr1[7] = arg3[1];
  uPtr1[8] = arg3[2];
  *(uint8_t *)(uPtr1 + 9) = arg4;
  *(uint8_t *)((int32_t)uPtr1 + 0x25) = arg5;
  return;
}
