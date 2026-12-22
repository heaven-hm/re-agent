/*
 * Project I.G.I. (2000) - decompiled function 004C7140
 *
 * Name      : DynCube_Add
 * Module    : object
 * Signature : uint32_t DynCube_Add(int32_t task, int32_t object, double * position, double radius, uint32_t category)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_Add(int32_t task, int32_t object, double * position, double radius, uint32_t category)
{
  int32_t tree;
  uint32_t root;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;
  int16_t * shortPtr6;
  int32_t intValue7;
  int32_t localVar_14;

  tree = DynCube_GetTree((int)(category), (uint16_t)(*(uint16_t *)(object + 0x1c)));
  root = DynCube_GetRoot((Terrain *)(uintptr_t)(task), (int)(tree));
  localVar_14 = (int32_t)(int64_t)ROUND(*position);
  intValue7 = localVar_14 + *(int32_t *)(task + 0xde0);
  localVar_14 = (int32_t)(int64_t)ROUND(position[1]);
  intValue4 = localVar_14 + *(int32_t *)(task + 0xde4);
  localVar_14 = (int32_t)(int64_t)ROUND(position[2]);
  intValue5 = localVar_14 + *(int32_t *)(task + 0xde8);
  localVar_14 = (int32_t)(int64_t)ROUND(radius);
  uintValue3 = DynCube_CellSize((int)(intValue7 - localVar_14), (int)(intValue4 - localVar_14), (int)(intValue5 - localVar_14), (int)(localVar_14 + intValue7), (int)(localVar_14 + intValue4), (int)(intValue5 + localVar_14));
  *(uint32_t *)(object + 0x20) = *(uint32_t *)position;
  *(uint32_t *)(object + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 4));
  *(uint32_t *)(object + 0x28) = *(uint32_t *)(position + 1);
  *(uint32_t *)(object + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0xc));
  *(uint32_t *)(object + 0x30) = *(uint32_t *)(position + 2);
  *(uint32_t *)(object + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0x14));
  *(float *)(object + 0x44) = radius;
  *(uint16_t *)(object + 0x5c) = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(object + 0x1c) * 0x18];
  *(uint32_t *)(object + 0x60) = 0;
  DynCube_Insert((Terrain *)(uintptr_t)(task), (DynCubeNode *)(uintptr_t)(root), (DynCubeObj *)(uintptr_t)(object), (unsigned int)(uintValue3), (unsigned int)(intValue7), (unsigned int)(intValue4), (unsigned int)(intValue5));
  intValue4 = 0;
  intValue5 = 0xfe;
  shortPtr6 = (int16_t *)(task + 0x118 + tree * 0x1fc);
  do {
    *shortPtr6 = *shortPtr6 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(object + 0x1c) + intValue4] != 0);
    shortPtr6 = shortPtr6 + 1;
    intValue4 = intValue4 + 0x180;
    intValue5 = intValue5 + -1;
  } while (intValue5 != 0);
  return 0;
}
