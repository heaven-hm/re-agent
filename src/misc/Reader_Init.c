/*
 * Project I.G.I. (2000) - decompiled function 004BEF60
 *
 * Name      : Reader_Init
 * Module    : misc
 * Signature : uint32_t * Reader_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * Reader_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint32_t uVal3;

  uPtr1 = (uint32_t *)Mem_Alloc(globalData_00a969c4,4);
  arg1[1] = uPtr1;
  uVal3 = globalData_00a969c4;
  for (uVal2 = globalData_00a969c4 >> 2; uVal2 != 0; uVal2 = uVal2 - 1) {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 1;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *(uint8_t *)uPtr1 = 0;
    uPtr1 = (uint32_t *)((int32_t)uPtr1 + 1);
  }
  arg1[7] = arg2;
  arg1[4] = arg3;
  *arg1 = arg1[1];
  arg1[2] = 0;
  arg1[3] = 0;
  arg1[5] = 0;
  arg1[6] = arg4;
  return arg1;
}
