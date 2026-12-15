/*
 * Project I.G.I. (2000) - decompiled function 004EC190
 *
 * Name      : StateMachine_Init
 * Module    : misc
 * Signature : uint32_t StateMachine_Init(uint32_t *arg1, uint32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6)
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

uint32_t StateMachine_Init(uint32_t *arg1, uint32_t arg2, int32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  *arg1 = arg2;
  arg1[1] = arg3;
  arg1[2] = 0;
  arg1[3] = 0xffffffff;
  arg1[4] = arg4;
  arg1[5] = *(uint32_t *)(arg3 + arg4 * 4);
  arg1[6] = arg5;
  arg1[8] = arg6;
  arg1[7] = 0xffffffff;
  uPtr2 = arg1 + 9;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  return;
}
