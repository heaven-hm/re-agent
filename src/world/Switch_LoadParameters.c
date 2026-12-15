/*
 * Project I.G.I. (2000) - decompiled function 00444F20
 *
 * Name      : Switch_LoadParameters
 * Module    : world
 * Signature : void Switch_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_LoadParameters(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  long double floatValue5;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  unsignedValue2 = Game_GetTaskList0(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,0);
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
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,parameter1,&stackUnsignedValue_18,(float)(floatValue5 * (long double)floatValue1));
  unsignedValue2 = DynCubeObj_GetPosition(parameter1);
  Sector_AddObject(*(uint32_t *)(parameter1 + 0x68),parameter1,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x90) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x108) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x118) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x128) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint32_t *)(parameter1 + 0x110) = 0;
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x11c) = 0;
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 300) = 0;
  unsignedPointer3 = (uint8_t *)(parameter1 + 0x170);
  integerValue4 = 5;
  do {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 0x10;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  *(uint8_t *)(parameter1 + 0x1c0) = 1;
  *(uint8_t *)(parameter1 + 0x1c2) = 0;
  *(uint8_t *)(parameter1 + 0x1c4) = 0;
  *(uint8_t *)(parameter1 + 0x1c1) = 1;
  *(uint8_t *)(parameter1 + 0x1c3) = 0;
  *(uint8_t *)(parameter1 + 0x1c5) = 0;
  *(uint32_t *)(parameter1 + 0x1c8) = 0;
  *(uint8_t *)(parameter1 + 0x1cc) = 0;
  *(uint8_t *)(parameter1 + 0x220) = 1;
  VarString_Init(parameter1 + 0x1d0);
  return;
}
