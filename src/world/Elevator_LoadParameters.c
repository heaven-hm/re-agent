/*
 * Project I.G.I. (2000) - decompiled function 0043D010
 *
 * Name      : Elevator_LoadParameters
 * Module    : world
 * Signature : void Elevator_LoadParameters(int32_t parameter1)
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

void Elevator_LoadParameters(int32_t parameter1)
{
  float floatValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  integerValue3 = 0;
  localValue_20 = 0;
  localValue_1c = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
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
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,parameter1,&localValue_20,(float)(floatValue7 * (long double)floatValue1));
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0;
  *(uint32_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0x104) = 0;
  *(uint32_t *)(parameter1 + 0x120) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0;
  *(uint32_t *)(parameter1 + 0x1a0) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  *(uint32_t *)(parameter1 + 300) = 0;
  *(uint32_t *)(parameter1 + 0x130) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x134) = 0;
  *(uint32_t *)(parameter1 + 0x138) = 0;
  *(uint32_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x144) = 0;
  *(uint32_t *)(parameter1 + 0x180) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x170) = 0;
  *(uint32_t *)(parameter1 + 0x184) = 0;
  *(uint32_t *)(parameter1 + 400) = 0;
  *(uint32_t *)(parameter1 + 0x194) = 0x40a00000;
  *(uint32_t *)(parameter1 + 0x198) = 0x3f7d70a4;
  *(uint32_t *)(parameter1 + 0x1a4) = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = 0;
  *(uint32_t *)(parameter1 + 0x1bc) = 0;
  *(uint32_t *)(parameter1 + 0x19c) = 0;
  integerValue5 = parameter1 + 0x1c4;
  do {
    *(uint8_t *)(parameter1 + 0x1b0 + integerValue3) = 0;
    VarString_Init(integerValue5);
    integerValue3 = integerValue3 + 1;
    integerValue5 = integerValue5 + 0x50;
  } while (integerValue3 < 10);
  VarString_Init(parameter1 + 0x4e4);
  VarString_Init(parameter1 + 0x534);
  VarString_Init(parameter1 + 0x584);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  *(uint8_t *)(parameter1 + 0x1c0) = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x148);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  *(uint8_t *)(parameter1 + 0x5d4) = 0;
  *(uint8_t *)(parameter1 + 0x5d5) = 0;
  *(uint8_t *)(parameter1 + 0x5d6) = 0;
  *(uint8_t *)(parameter1 + 0x5d7) = 0;
  *(uint8_t *)(parameter1 + 0x5d8) = 0;
  *(uint8_t *)(parameter1 + 0x640) = 1;
  unsignedPointer2 = (uint8_t *)(parameter1 + 0x5d9);
  integerValue3 = 3;
  do {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0x20;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(uint32_t *)(parameter1 + 0x63c) = 0;
  *(uint32_t *)(parameter1 + 0x644) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x18c) = 0;
  *(uint8_t *)(parameter1 + 0x18d) = 0;
  return;
}
