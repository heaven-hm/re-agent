/*
 * Project I.G.I. (2000) - decompiled function 004F90B0
 *
 * Name      : Graph_Create
 * Module    : graph
 * Signature : uint32_t Graph_Create(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_Create(int32_t group)
{
  uint16_t uintValue1;
  char charValue2;
  uint32_t * alloc;
  uint32_t type;

  *(uint32_t *)(group + 0x20) = 0;
  *(uint32_t *)(group + 0x28) = 0;
  *(uint32_t *)(group + 0x30) = 0;
  *(uint32_t *)(group + 0x50) = 0xffffffff;
  *(uint32_t *)(group + 0x54) = 0;
  *(uint32_t *)(group + 0x58) = 0;
  *(uint32_t *)(group + 0x5c) = 0;
  *(uint32_t *)(group + 0x60) = 0;
  *(uint8_t *)(group + 0x65) = 0;
  *(uint8_t *)(group + 0x68) = 0;
  *(uint8_t *)(group + 0x69) = 0;
  *(uint8_t *)(group + 0x66) = 0;
  *(uint8_t *)(group + 0x67) = 0;
  *(uint32_t *)(group + 0x24) = 0;
  *(uint32_t *)(group + 0x2c) = 0;
  *(uint32_t *)(group + 0x34) = 0;
  *(uint32_t *)(group + 0x6c) = 0;
  alloc = (uint32_t *)Mem_Alloc(0xc,4);
  type = TaskRef_Add((Task *)(uintptr_t)(group));
  alloc[2] = type;
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail((List *)(uintptr_t)(&globalData_00a77248), (Node *)(uintptr_t)(alloc));
  uintValue1 = *(uint16_t *)(*(int32_t *)(group + 0x14) + 0x1c);
  *(uint32_t *)(group + 0x20) = 0;
  *(uint32_t *)(group + 0x28) = 0;
  *(uint32_t *)(group + 0x30) = 0;
  *(uint32_t *)(group + 0x24) = 0;
  *(uint32_t *)(group + 0x2c) = 0;
  *(uint32_t *)(group + 0x34) = 0;
  *(uint8_t *)(group + 100) = 0;
  type = RigidDynCubeObj_GetType();
  charValue2 = TaskType_IsA((uint16_t)(uintValue1), (uint16_t)(type));
  if (charValue2 != '\0') {
    *(uint8_t *)(group + 100) = 1;
  }
  *(uint32_t **)(group + 0x78) = (uint32_t *)(group + 0x70);
  *(uint32_t *)(group + 0x74) = 0;
  *(uint32_t *)(group + 0x70) = (uint32_t *)(group + 0x74);
  return 0;
}
