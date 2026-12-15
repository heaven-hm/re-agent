/*
 * Project I.G.I. (2000) - decompiled function 004C7350
 *
 * Name      : DynCube_AddBox
 * Module    : object
 * Signature : void DynCube_AddBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5, uint32_t parameter6)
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

void DynCube_AddBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5, uint32_t parameter6)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t integerValue15;
  int32_t integerValue16;
  int32_t integerValue17;
  uint32_t unsignedValue18;
  uint32_t unsignedValue19;
  int32_t integerValue20;
  int32_t integerValue21;
  int16_t *shortPointer22;
  int32_t localValue_2c;

  integerValue17 = DynObj_InvalidCategory(parameter6,*(uint16_t *)(parameter2 + 0x1c));
  unsignedValue18 = DynCube_GetRoot(parameter1,integerValue17);
  localValue_2c = (int32_t)(int64_t)ROUND(*parameter3);
  integerValue9 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter3[1]);
  integerValue10 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter3[2]);
  integerValue11 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(*parameter4);
  integerValue12 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter4[1]);
  integerValue13 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter4[2]);
  integerValue14 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(*parameter5);
  integerValue15 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter5[1]);
  integerValue16 = localValue_2c;
  localValue_2c = (int32_t)(int64_t)ROUND(parameter5[2]);
  integerValue20 = *(int32_t *)(parameter1 + 0xde0);
  integerValue21 = *(int32_t *)(parameter1 + 0xde4);
  integerValue2 = *(int32_t *)(parameter1 + 0xde8);
  integerValue3 = *(int32_t *)(parameter1 + 0xde0);
  integerValue4 = *(int32_t *)(parameter1 + 0xde4);
  integerValue5 = *(int32_t *)(parameter1 + 0xde8);
  integerValue6 = *(int32_t *)(parameter1 + 0xde0);
  integerValue7 = *(int32_t *)(parameter1 + 0xde4);
  integerValue8 = *(int32_t *)(parameter1 + 0xde8);
  *(uint32_t *)(parameter2 + 0x20) = *(uint32_t *)parameter3;
  *(uint32_t *)(parameter2 + 0x24) = *(uint32_t *)((int32_t)parameter3 + 4);
  *(uint32_t *)(parameter2 + 0x28) = *(uint32_t *)(parameter3 + 1);
  *(uint32_t *)(parameter2 + 0x2c) = *(uint32_t *)((int32_t)parameter3 + 0xc);
  *(uint32_t *)(parameter2 + 0x30) = *(uint32_t *)(parameter3 + 2);
  *(uint32_t *)(parameter2 + 0x34) = *(uint32_t *)((int32_t)parameter3 + 0x14);
  *(uint32_t *)(parameter2 + 0x44) = 0;
  unsignedValue1 = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(parameter2 + 0x1c) * 0x18];
  *(uint32_t *)(parameter2 + 0x60) = 0;
  *(uint16_t *)(parameter2 + 0x5c) = unsignedValue1;
  unsignedValue19 = DynCube_CellSize(integerValue12 + integerValue3,integerValue13 + integerValue4,integerValue14 + integerValue5,integerValue15 + integerValue6 + -1,
                            integerValue16 + integerValue7 + -1,localValue_2c + integerValue8 + -1);
  DynCube_Insert(parameter1,unsignedValue18,parameter2,unsignedValue19,integerValue9 + integerValue20,integerValue10 + integerValue21,integerValue11 + integerValue2);
  integerValue20 = 0;
  shortPointer22 = (int16_t *)(parameter1 + 0x118 + integerValue17 * 0x1fc);
  integerValue21 = 0xfe;
  do {
    *shortPointer22 = *shortPointer22 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(parameter2 + 0x1c) + integerValue20] != 0)
    ;
    shortPointer22 = shortPointer22 + 1;
    integerValue20 = integerValue20 + 0x180;
    integerValue21 = integerValue21 + -1;
  } while (integerValue21 != 0);
  return;
}
