/*
 * Project I.G.I. (2000) - decompiled function 0050E730
 *
 * Name      : D3DQVertex_EmitTriangle
 * Module    : core
 * Signature : uint32_t D3DQVertex_EmitTriangle(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_EmitTriangle(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = 0;
  do {
    *(uint32_t *)(*(int32_t *)(arg2 + 0x10) + iVal1) = *(uint32_t *)*arg1;
    *(uint32_t *)(*(int32_t *)(arg2 + 0x10) + 4 + iVal1) = *(uint32_t *)(*arg1 + 4);
    *(float *)(*(int32_t *)(arg2 + 0x10) + 8 + iVal1) = 1.0 / *(float *)(*arg1 + 8);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    *(float *)(iVal2 + 0xc) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0xc);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    *(float *)(iVal2 + 0x10) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0x10);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    *(float *)(iVal2 + 0x14) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0x14);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    *(float *)(iVal2 + 0x18) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0x18);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    *(float *)(iVal2 + 0x1c) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0x1c);
    iVal2 = *(int32_t *)(arg2 + 0x10) + iVal1;
    iVal1 = iVal1 + 0x24;
    *(float *)(iVal2 + 0x20) = *(float *)(iVal2 + 8) * *(float *)(*arg1 + 0x20);
    arg1 = arg1 + 1;
  } while (iVal1 < 0x6c);
  D3DQVertex_Emit(arg2);
  return;
}
