/*
 * Project I.G.I. (2000) - decompiled function 004D6FC0
 *
 * Name      : Anim_GetPosKey
 * Module    : anim
 * Signature : uint32_t Anim_GetPosKey(uint32_t *arg1, uint32_t *arg2, int32_t *arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_GetPosKey(uint32_t *arg1, uint32_t *arg2, int32_t *arg3, int32_t arg4, int32_t arg5)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  iVal2 = *(int32_t *)((&globalData_00a538f4)[*arg3 * 10] + arg4 * 4);
  if (arg1 != (uint32_t *)0x0) {
    uPtr1 = (uint32_t *)(*(int32_t *)(*(int32_t *)(iVal2 + 8) + 4) + arg5 * 0x28);
    *arg1 = *uPtr1;
    arg1[1] = uPtr1[1];
    arg1[2] = uPtr1[2];
  }
  if (arg2 != (uint32_t *)0x0) {
    *arg2 = *(uint32_t *)(*(int32_t *)(*(int32_t *)(iVal2 + 8) + 4) + 0xc + arg5 * 0x28);
  }
  return;
}
