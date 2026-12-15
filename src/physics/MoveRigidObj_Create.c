/*
 * Project I.G.I. (2000) - decompiled function 0051F810
 *
 * Name      : MoveRigidObj_Create
 * Module    : physics
 * Signature : void MoveRigidObj_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  long double floatValue6;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;

  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  localValue_20 = 0;
  localValue_1c = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = 0xbff00000;
  unsignedValue2 = CarGun_Create(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue2;
  *(uint8_t *)(parameter1 + 0x180) = 0;
  VarString_Init(parameter1 + 0x1b4);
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,parameter1,&localValue_20,(float)(floatValue6 * (long double)floatValue1));
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x158);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0xf8);
  integerValue5 = 2;
  do {
    unsignedPointer3[-2] = 0;
    unsignedPointer3[-1] = 0;
    *unsignedPointer3 = 0;
    unsignedPointer3[1] = 0;
    unsignedPointer3[2] = 0;
    unsignedPointer3[3] = 0;
    unsignedPointer4[-2] = 0;
    *unsignedPointer4 = 0;
    unsignedPointer4[2] = 0;
    unsignedPointer3[10] = 0;
    unsignedPointer3[0xb] = 0;
    unsignedPointer3[0xc] = 0;
    unsignedPointer3[0xd] = 0;
    unsignedPointer3[0xe] = 0;
    unsignedPointer3[0xf] = 0;
    unsignedPointer4[4] = 0xbf800000;
    unsignedPointer4[6] = 0xbf800000;
    unsignedPointer4[8] = 0xbf800000;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer3 = unsignedPointer3 + 6;
    integerValue5 = integerValue5 + -1;
  } while (integerValue5 != 0);
  *(uint8_t *)(parameter1 + 0x204) = 0;
  return;
}
