/*
 * Project I.G.I. (2000) - decompiled function 004F9620
 *
 * Name      : Graph_Grow
 * Module    : graph
 * Signature : void Graph_Grow(int32_t parameter1,int32_t parameter2)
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

void Graph_Grow(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;

  unsignedPointer2 = *(uint32_t **)(parameter1 + 0x6c);
  integerValue1 = *(int32_t *)(parameter1 + 0x58) + ((parameter2 - *(int32_t *)(parameter1 + 0x58)) / 100 + 1) * 100;
  integerValue3 = Script_UndefinedGraphnodeda(parameter1);
  unsignedValue4 = Mem_Alloc(integerValue3 * integerValue1,4);
  *(uint32_t *)(parameter1 + 0x6c) = unsignedValue4;
  Graph_ClearNodes(parameter1,integerValue1);
  if (unsignedPointer2 != (uint32_t *)0x0) {
    unsignedValue5 = *(int32_t *)(parameter1 + 0x58) * integerValue3;
    unsignedPointer7 = unsignedPointer2;
    unsignedPointer8 = *(uint32_t **)(parameter1 + 0x6c);
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *unsignedPointer8 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint8_t *)unsignedPointer8 = *(uint8_t *)unsignedPointer7;
      unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
      unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
    }
    Mem_Free(unsignedPointer2);
  }
  *(int32_t *)(parameter1 + 0x58) = integerValue1;
  unsignedValue6 = Graph_GetAllocEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
              (parameter1,0);
  }
  return;
}
