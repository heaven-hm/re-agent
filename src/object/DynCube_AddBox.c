/*
 * Project I.G.I. (2000) - decompiled function 004C7350
 *
 * Name      : DynCube_AddBox
 * Module    : object
 * Signature : uint32_t DynCube_AddBox(int32_t task, int32_t object, double * position, double * min, double * max, uint32_t category)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_AddBox(int32_t task, int32_t object, double * position, double * min, double * max, uint32_t category)
{
  uint16_t uintValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t intValue11;
  int32_t intValue12;
  int32_t intValue13;
  int32_t intValue14;
  int32_t intValue15;
  int32_t intValue16;
  int32_t tree;
  uint32_t root;
  uint32_t uintValue19;
  int32_t intValue20;
  int32_t intValue21;
  int16_t * shortPtr22;
  int32_t localVar_2c;

  tree = DynCube_GetTree(category,*(uint16_t *)(object + 0x1c));
  root = DynCube_GetRoot(task,tree);
  localVar_2c = (int32_t)(int64_t)ROUND(*position);
  intValue9 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(position[1]);
  intValue10 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(position[2]);
  intValue11 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(*min);
  intValue12 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(min[1]);
  intValue13 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(min[2]);
  intValue14 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(*max);
  intValue15 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(max[1]);
  intValue16 = localVar_2c;
  localVar_2c = (int32_t)(int64_t)ROUND(max[2]);
  intValue20 = *(int32_t *)(task + 0xde0);
  intValue21 = *(int32_t *)(task + 0xde4);
  intValue2 = *(int32_t *)(task + 0xde8);
  intValue3 = *(int32_t *)(task + 0xde0);
  intValue4 = *(int32_t *)(task + 0xde4);
  intValue5 = *(int32_t *)(task + 0xde8);
  intValue6 = *(int32_t *)(task + 0xde0);
  intValue7 = *(int32_t *)(task + 0xde4);
  intValue8 = *(int32_t *)(task + 0xde8);
  *(uint32_t *)(object + 0x20) = *(uint32_t *)position;
  *(uint32_t *)(object + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 4));
  *(uint32_t *)(object + 0x28) = *(uint32_t *)(position + 1);
  *(uint32_t *)(object + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0xc));
  *(uint32_t *)(object + 0x30) = *(uint32_t *)(position + 2);
  *(uint32_t *)(object + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0x14));
  *(uint32_t *)(object + 0x44) = 0;
  uintValue1 = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(object + 0x1c) * 0x18];
  *(uint32_t *)(object + 0x60) = 0;
  *(uint16_t *)(object + 0x5c) = uintValue1;
  uintValue19 = DynCube_CellSize(intValue12 + intValue3,intValue13 + intValue4,intValue14 + intValue5,intValue15 + intValue6 + -1,
                            intValue16 + intValue7 + -1,localVar_2c + intValue8 + -1);
  DynCube_Insert(task,root,object,uintValue19,intValue9 + intValue20,intValue10 + intValue21,intValue11 + intValue2);
  intValue20 = 0;
  shortPtr22 = (int16_t *)(task + 0x118 + tree * 0x1fc);
  intValue21 = 0xfe;
  do {
    *shortPtr22 = *shortPtr22 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(object + 0x1c) + intValue20] != 0)
    ;
    shortPtr22 = shortPtr22 + 1;
    intValue20 = intValue20 + 0x180;
    intValue21 = intValue21 + -1;
  } while (intValue21 != 0);
  return 0;
}
