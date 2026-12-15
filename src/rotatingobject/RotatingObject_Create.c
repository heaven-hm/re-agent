/*
 * Project I.G.I. (2000) - decompiled function 00438C30
 *
 * Name      : RotatingObject_Create
 * Module    : rotatingobject
 * Signature : void RotatingObject_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  unsignedValue2 = Game_GetWorld(parameter1,(uint32_t *)(parameter1 + 0x20),(float)(floatValue6 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x160) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x164) = 0;
  *(uint32_t *)(parameter1 + 0x168) = 0;
  *(uint32_t *)(parameter1 + 0x16c) = 0;
  *(uint32_t *)(parameter1 + 0x170) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x174) = 0;
  *(uint32_t *)(parameter1 + 0x178) = 0;
  *(uint32_t *)(parameter1 + 0x17c) = 0;
  *(uint32_t *)(parameter1 + 0x180) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x184) = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x160);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x1a0) = 0;
  unsignedValue2 = SoundParams_New(1);
  *(uint32_t *)(parameter1 + 0x1a4) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x120) = 0x41200000;
  *(uint32_t *)(parameter1 + 0x124) = 0x41200000;
  *(uint32_t *)(parameter1 + 0x128) = 0x41200000;
  *(uint8_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 300) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x130) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x134) = 0x3f800000;
  *(uint8_t *)(parameter1 + 0x138) = 1;
  VarString_Init(parameter1 + 0x1ac);
  *(uint8_t *)(parameter1 + 0x1a8) = 0;
  return;
}
