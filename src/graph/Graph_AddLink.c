/*
 * Project I.G.I. (2000) - decompiled function 004F9B80
 *
 * Name      : Graph_AddLink
 * Module    : graph
 * Signature : uint32_t * Graph_AddLink(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint32_t * Graph_AddLink(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;

  Qhash_Init(1);
  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x18,4);
  Qhash_Reset();
  unsignedPointer1[2] = parameter2;
  unsignedPointer1[3] = parameter3;
  unsignedPointer1[4] = parameter4;
  unsignedPointer1[5] = parameter1;
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = 0;
  List_AddTail(parameter1 + 0x70,unsignedPointer1);
  unsignedValue2 = Graph_GetNode(parameter1,unsignedPointer1[2],unsignedPointer1);
  Script_GraphnodeLinklimitRe(unsignedValue2);
  unsignedValue2 = Graph_GetNode(parameter1,unsignedPointer1[3],unsignedPointer1);
  Script_GraphnodeLinklimitRe(unsignedValue2);
  *(int32_t *)(parameter1 + 0x60) = *(int32_t *)(parameter1 + 0x60) + 1;
  return unsignedPointer1;
}
