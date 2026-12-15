/*
 * Project I.G.I. (2000) - decompiled function 004F9620
 *
 * Name      : Graph_Grow
 * Module    : graph
 * Signature : uint32_t Graph_Grow(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_Grow(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;

  uPtr2 = *(uint32_t **)(arg1 + 0x6c);
  iVal1 = *(int32_t *)(arg1 + 0x58) + ((arg2 - *(int32_t *)(arg1 + 0x58)) / 100 + 1) * 100;
  iVal3 = Graph_GetNodeSize(arg1);
  uVal4 = Mem_Alloc(iVal3 * iVal1,4);
  *(uint32_t *)(arg1 + 0x6c) = uVal4;
  Graph_ClearNodes(arg1,iVal1);
  if (uPtr2 != (uint32_t *)0x0) {
    uVal5 = *(int32_t *)(arg1 + 0x58) * iVal3;
    uPtr7 = uPtr2;
    uPtr8 = *(uint32_t **)(arg1 + 0x6c);
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *uPtr8 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr8 = uPtr8 + 1;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint8_t *)uPtr8 = *(uint8_t *)uPtr7;
      uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
      uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
    }
    Mem_Free(uPtr2);
  }
  *(int32_t *)(arg1 + 0x58) = iVal1;
  uVal6 = Graph_GetAllocEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
              (arg1,0);
  }
  return;
}
