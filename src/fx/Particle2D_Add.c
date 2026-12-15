/*
 * Project I.G.I. (2000) - decompiled function 004FE120
 *
 * Name      : Particle2D_Add
 * Module    : fx
 * Signature : uint32_t Particle2D_Add(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_Add(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, int32_t arg9)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  if (*(int32_t *)(arg1 + 0xf0) < *(int32_t *)(arg1 + 0xf8)) {
    uPtr1 = *(uint32_t **)(*(int32_t *)(arg1 + 0x6c) + *(int32_t *)(arg1 + 0xf0) * 4);
    uPtr4 = arg2;
    uPtr5 = uPtr1;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    uPtr4 = uPtr1 + 0x10;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *arg2;
      arg2 = arg2 + 1;
      uPtr4 = uPtr4 + 1;
    }
    uPtr1[6] = *arg3;
    uPtr1[7] = arg3[1];
    uPtr1[8] = arg3[2];
    *(uint16_t *)(uPtr1 + 9) = (uint16_t)globalData_00a7a4dc;
    uVal3 = (int32_t)(int16_t)((int16_t)globalData_00a7a4dc + 1) & 0x8000000f;
    if ((int32_t)uVal3 < 0) {
      uVal3 = (uVal3 - 1 | 0xfffffff0) + 1;
    }
    globalData_00a7a4dc = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(globalData_00a7a4dc), 2)) << 16) | ((uint64_t)((int16_t)uVal3) & 0xFFFFULL)));
    *(uint16_t *)((int32_t)uPtr1 + 0x26) = arg8;
    uPtr1[0xc] = arg4;
    uPtr1[0xe] = arg6;
    uPtr1[0xf] = arg7;
    uPtr1[0xb] = arg5;
    *(uint16_t *)(uPtr1 + 10) = 0;
    *(uint16_t *)((int32_t)uPtr1 + 0x2a) = 0;
    if (arg9 != 0) {
      uPtr1[0xd] = 1.0 / (float)arg9;
      *(int32_t *)(arg1 + 0xf0) = *(int32_t *)(arg1 + 0xf0) + 1;
      return;
    }
    uPtr1[0xd] = 0x3f800000;
    *(int32_t *)(arg1 + 0xf0) = *(int32_t *)(arg1 + 0xf0) + 1;
  }
  return;
}
