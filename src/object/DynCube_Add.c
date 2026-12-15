/*
 * Project I.G.I. (2000) - decompiled function 004C7140
 *
 * Name      : DynCube_Add
 * Module    : object
 * Signature : void DynCube_Add(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4,uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Add(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4,uint32_t parameter5)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int16_t *shortPointer6;
  int32_t integerValue7;
  int32_t localValue_14;

  integerValue1 = DynObj_InvalidCategory(parameter5,*(uint16_t *)(parameter2 + 0x1c));
  unsignedValue2 = DynCube_GetRoot(parameter1,integerValue1);
  localValue_14 = (int32_t)(int64_t)ROUND(*parameter3);
  integerValue7 = localValue_14 + *(int32_t *)(parameter1 + 0xde0);
  localValue_14 = (int32_t)(int64_t)ROUND(parameter3[1]);
  integerValue4 = localValue_14 + *(int32_t *)(parameter1 + 0xde4);
  localValue_14 = (int32_t)(int64_t)ROUND(parameter3[2]);
  integerValue5 = localValue_14 + *(int32_t *)(parameter1 + 0xde8);
  localValue_14 = (int32_t)(int64_t)ROUND(parameter4);
  unsignedValue3 = DynCube_CellSize(integerValue7 - localValue_14,integerValue4 - localValue_14,integerValue5 - localValue_14,localValue_14 + integerValue7,
                           localValue_14 + integerValue4,integerValue5 + localValue_14);
  *(uint32_t *)(parameter2 + 0x20) = *(uint32_t *)parameter3;
  *(uint32_t *)(parameter2 + 0x24) = *(uint32_t *)((int32_t)parameter3 + 4);
  *(uint32_t *)(parameter2 + 0x28) = *(uint32_t *)(parameter3 + 1);
  *(uint32_t *)(parameter2 + 0x2c) = *(uint32_t *)((int32_t)parameter3 + 0xc);
  *(uint32_t *)(parameter2 + 0x30) = *(uint32_t *)(parameter3 + 2);
  *(uint32_t *)(parameter2 + 0x34) = *(uint32_t *)((int32_t)parameter3 + 0x14);
  *(float *)(parameter2 + 0x44) = parameter4;
  *(uint16_t *)(parameter2 + 0x5c) = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(parameter2 + 0x1c) * 0x18];
  *(uint32_t *)(parameter2 + 0x60) = 0;
  DynCube_Insert(parameter1,unsignedValue2,parameter2,unsignedValue3,integerValue7,integerValue4,integerValue5);
  integerValue4 = 0;
  integerValue5 = 0xfe;
  shortPointer6 = (int16_t *)(parameter1 + 0x118 + integerValue1 * 0x1fc);
  do {
    *shortPointer6 = *shortPointer6 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(parameter2 + 0x1c) + integerValue4] != 0);
    shortPointer6 = shortPointer6 + 1;
    integerValue4 = integerValue4 + 0x180;
    integerValue5 = integerValue5 + -1;
  } while (integerValue5 != 0);
  return;
}
