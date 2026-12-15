/*
 * Project I.G.I. (2000) - decompiled function 004468F0
 *
 * Name      : Door_CreateHandler
 * Module    : world
 * Signature : void Door_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_CreateHandler(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;

  unsignedValue2 = Game_GetTaskList0(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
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
  floatValue7 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  unsignedValue2 = Game_GetWorld(parameter1,(uint32_t *)(parameter1 + 0xf0),(float)(floatValue7 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint8_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0x42b40000;
  *(uint32_t *)(parameter1 + 0x144) = 0x3f000000;
  *(uint8_t *)(parameter1 + 0x148) = 0;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x110);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  *(uint32_t *)(parameter1 + 0x188) = 0;
  *(uint32_t *)(parameter1 + 0x18c) = 0;
  *(uint32_t *)(parameter1 + 0x108) = 0;
  *(uint32_t *)(parameter1 + 0x10c) = 0;
  *(uint8_t *)(parameter1 + 0x198) = 0;
  *(uint8_t *)(parameter1 + 0x19d) = 0;
  *(uint8_t *)(parameter1 + 0x19e) = 0;
  VarString_Init(parameter1 + 0x1a0);
  VarString_Init(parameter1 + 0x1f0);
  VarString_Init(parameter1 + 0x240);
  *(uint8_t *)(parameter1 + 0x290) = 0;
  *(uint32_t *)(parameter1 + 0x294) = 0x40800000;
  *(uint32_t *)(parameter1 + 0x298) = 0;
  *(uint32_t *)(parameter1 + 0x138) = 0;
  *(uint32_t *)(parameter1 + 0x194) = 0;
  unsignedPointer3 = (uint8_t *)(parameter1 + 0x158);
  integerValue4 = 3;
  do {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 0x10;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  *(uint32_t *)(parameter1 + 0x2e0) = 0;
  return;
}
