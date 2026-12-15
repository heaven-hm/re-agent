/*
 * Project I.G.I. (2000) - decompiled function 0050E730
 *
 * Name      : D3DQVertex_EmitTriangle
 * Module    : core
 * Signature : void D3DQVertex_EmitTriangle(int32_t *parameter1,int32_t parameter2)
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

void D3DQVertex_EmitTriangle(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = 0;
  do {
    *(uint32_t *)(*(int32_t *)(parameter2 + 0x10) + integerValue1) = *(uint32_t *)*parameter1;
    *(uint32_t *)(*(int32_t *)(parameter2 + 0x10) + 4 + integerValue1) = *(uint32_t *)(*parameter1 + 4);
    *(float *)(*(int32_t *)(parameter2 + 0x10) + 8 + integerValue1) = 1.0 / *(float *)(*parameter1 + 8);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    *(float *)(integerValue2 + 0xc) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0xc);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    *(float *)(integerValue2 + 0x10) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0x10);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    *(float *)(integerValue2 + 0x14) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0x14);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    *(float *)(integerValue2 + 0x18) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0x18);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    *(float *)(integerValue2 + 0x1c) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0x1c);
    integerValue2 = *(int32_t *)(parameter2 + 0x10) + integerValue1;
    integerValue1 = integerValue1 + 0x24;
    *(float *)(integerValue2 + 0x20) = *(float *)(integerValue2 + 8) * *(float *)(*parameter1 + 0x20);
    parameter1 = parameter1 + 1;
  } while (integerValue1 < 0x6c);
  D3DQVertex_Emit(parameter2);
  return;
}
