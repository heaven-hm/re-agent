/*
 * Project I.G.I. (2000) - decompiled function 00429F80
 *
 * Name      : Train_CreateHandler
 * Module    : vehicle
 * Signature : void Train_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_CreateHandler(int32_t parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  if (*(int16_t *)(*(int32_t *)(parameter1 + 0x14) + 0x1c) == globalData_0057bcb8) {
    pointerValue1 = (int32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x778);
    *pointerValue1 = *pointerValue1 + 1;
  }
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x76c) = 0;
  *(uint32_t *)(parameter1 + 0x768) = 0;
  *(uint32_t *)(parameter1 + 0x764) = 0;
  *(uint32_t *)(parameter1 + 0x758) = 0;
  *(uint32_t *)(parameter1 + 0x754) = 0x43480000;
  *(uint32_t *)(parameter1 + 0x750) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x77c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x778) = 0;
  *(uint8_t *)(parameter1 + 0x880) = 0;
  *(uint32_t *)(parameter1 + 0x770) = 0;
  *(uint32_t *)(parameter1 + 0x774) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint8_t *)(parameter1 + 0x780) = 0;
  unsignedValue3 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue3);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue2 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue2) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue2 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x98);
  }
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  unsignedValue3 = Game_GetWorld(parameter1,(uint32_t *)(parameter1 + 0x20),(float)(floatValue4 * (long double)floatValue2));
  DynCube_Add(unsignedValue3);
  unsignedValue3 = SoundParams_New(2);
  *(uint32_t *)(parameter1 + 0x884) = unsignedValue3;
  Vehicle_Init_004F4680(parameter1);
  *(uint32_t *)(parameter1 + 0x888) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x88c) = 0;
  VarString_Init(parameter1 + 0x890);
  return;
}
