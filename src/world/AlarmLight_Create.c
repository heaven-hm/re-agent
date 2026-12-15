/*
 * Project I.G.I. (2000) - decompiled function 0043A0E0
 *
 * Name      : AlarmLight_Create
 * Module    : world
 * Signature : void AlarmLight_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,parameter1,(uint32_t *)(parameter1 + 0xf0),(float)(floatValue7 * (long double)floatValue1));
  unsignedValue2 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x108) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint32_t *)(parameter1 + 0x110) = 0;
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x118) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x11c) = 0;
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0x3f800000;
  *(uint32_t *)(parameter1 + 300) = 0;
  unsignedPointer3 = (uint8_t *)(parameter1 + 0x130);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  integerValue4 = 3;
  do {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 0x10;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  unsignedPointer3 = (uint8_t *)(parameter1 + 0x160);
  integerValue4 = 2;
  do {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 0x20;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  *(uint8_t *)(parameter1 + 0x1a0) = 0;
  *(uint8_t *)(parameter1 + 0x1a1) = 0;
  *(uint8_t *)(parameter1 + 0x1a2) = 0;
  VarString_Init(parameter1 + 0x1a4);
  *(uint32_t *)(parameter1 + 500) = 0;
  unsignedValue2 = Game_GetTaskList3(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  return;
}
