/*
 * Project I.G.I. (2000) - decompiled function 004F90B0
 *
 * Name      : Graph_Create
 * Module    : graph
 * Signature : void Graph_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Create(int32_t parameter1)
{
  uint16_t unsignedValue1;
  char characterValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;

  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint32_t *)(parameter1 + 0x60) = 0;
  *(uint8_t *)(parameter1 + 0x65) = 0;
  *(uint8_t *)(parameter1 + 0x68) = 0;
  *(uint8_t *)(parameter1 + 0x69) = 0;
  *(uint8_t *)(parameter1 + 0x66) = 0;
  *(uint8_t *)(parameter1 + 0x67) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  unsignedPointer3 = (uint32_t *)Mem_Alloc(0xc,4);
  unsignedValue4 = TaskRef_Add(parameter1);
  unsignedPointer3[2] = unsignedValue4;
  unsignedPointer3[1] = 0;
  *unsignedPointer3 = 0;
  List_AddTail(&globalData_00a77248,unsignedPointer3);
  unsignedValue1 = *(uint16_t *)(*(int32_t *)(parameter1 + 0x14) + 0x1c);
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint8_t *)(parameter1 + 100) = 0;
  unsignedValue4 = RigidDynCubeObj_GetType();
  characterValue2 = TaskType_IsDerivedFrom(unsignedValue1,unsignedValue4);
  if (characterValue2 != '\0') {
    *(uint8_t *)(parameter1 + 100) = 1;
  }
  *(uint32_t **)(parameter1 + 0x78) = (uint32_t *)(parameter1 + 0x70);
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x70) = (uint32_t *)(parameter1 + 0x74);
  return;
}
