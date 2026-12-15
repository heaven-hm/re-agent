/*
 * Project I.G.I. (2000) - decompiled function 0046E210
 *
 * Name      : GunHolder_Create
 * Module    : weapon
 * Signature : void GunHolder_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Create(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x25a0) = 0;
  *(uint32_t *)(parameter1 + 0x25a8) = 0;
  *(uint32_t *)(parameter1 + 0x2598) = 0;
  *(uint32_t *)(parameter1 + 0x259c) = 0;
  *(uint32_t *)(parameter1 + 0x25a4) = 0;
  *(uint32_t *)(parameter1 + 0x25ac) = 0;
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
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  unsignedValue2 = Game_GetWorld(parameter1,(uint32_t *)(parameter1 + 0x2598),(float)(floatValue6 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x25b0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x25b4) = 0;
  *(uint32_t *)(parameter1 + 0x25b8) = 0;
  *(uint32_t *)(parameter1 + 0x25bc) = 0;
  *(uint32_t *)(parameter1 + 0x25c0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x25c4) = 0;
  *(uint32_t *)(parameter1 + 0x25c8) = 0;
  *(uint32_t *)(parameter1 + 0x25cc) = 0;
  *(uint32_t *)(parameter1 + 0x25d0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x25d4) = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x25b0);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(uint32_t *)(parameter1 + 0x25e8) = 0x43b40000;
  *(uint32_t *)(parameter1 + 0x25ec) = 0x43b40000;
  *(uint32_t *)(parameter1 + 0x25f0) = 0x41200000;
  *(uint8_t *)(parameter1 + 0x25d8) = 0;
  *(uint32_t *)(parameter1 + 0x2694) = 1;
  VarString_Init(parameter1 + 0x25f4);
  VarString_Init(parameter1 + 0x2644);
  *(uint8_t *)(parameter1 + 0x2698) = 0;
  return;
}
