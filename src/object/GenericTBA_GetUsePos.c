/*
 * Project I.G.I. (2000) - decompiled function 00448570
 *
 * Name      : GenericTBA_GetUsePos
 * Module    : object
 * Signature : uint32_t GenericTBA_GetUsePos(int32_t arg1, double *arg2, uint32_t *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_GetUsePos(int32_t arg1, double *arg2, uint32_t *arg3)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = (uint32_t *)(arg1 + 0x70);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg3 = arg3 + 1;
  }
  Model_GetPoint(arg2,arg1,1);
  *arg2 = *(double *)(arg1 + 0x20) + *arg2;
  arg2[1] = *(double *)(arg1 + 0x28) + arg2[1];
  arg2[2] = *(double *)(arg1 + 0x30) + arg2[2];
  return;
}
