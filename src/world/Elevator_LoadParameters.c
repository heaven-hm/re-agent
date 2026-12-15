/*
 * Project I.G.I. (2000) - decompiled function 0043D010
 *
 * Name      : Elevator_LoadParameters
 * Module    : world
 * Signature : uint32_t Elevator_LoadParameters(int32_t arg1)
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

uint32_t Elevator_LoadParameters(int32_t arg1)
{
  float fVal1;
  uint8_t * uPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t * uPtr6;
  long double fVal7;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  iVal3 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  RigidDynCubeObj_Init(globalData_00a44344,arg1,0);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,arg1,&local_20,(float)(fVal7 * (long double)fVal1));
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0;
  *(uint32_t *)(arg1 + 0x1a0) = 0;
  *(uint32_t *)(arg1 + 0x1a8) = 0;
  *(uint32_t *)(arg1 + 300) = 0;
  *(uint32_t *)(arg1 + 0x130) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x134) = 0;
  *(uint32_t *)(arg1 + 0x138) = 0;
  *(uint32_t *)(arg1 + 0x13c) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x144) = 0;
  *(uint32_t *)(arg1 + 0x180) = 0xffffffff;
  *(uint8_t *)(arg1 + 0x170) = 0;
  *(uint32_t *)(arg1 + 0x184) = 0;
  *(uint32_t *)(arg1 + 400) = 0;
  *(uint32_t *)(arg1 + 0x194) = 0x40a00000;
  *(uint32_t *)(arg1 + 0x198) = 0x3f7d70a4;
  *(uint32_t *)(arg1 + 0x1a4) = 0;
  *(uint32_t *)(arg1 + 0x1ac) = 0;
  *(uint32_t *)(arg1 + 0x1bc) = 0;
  *(uint32_t *)(arg1 + 0x19c) = 0;
  iVal5 = arg1 + 0x1c4;
  do {
    *(uint8_t *)(arg1 + 0x1b0 + iVal3) = 0;
    VarString_Init(iVal5);
    iVal3 = iVal3 + 1;
    iVal5 = iVal5 + 0x50;
  } while (iVal3 < 10);
  VarString_Init(arg1 + 0x4e4);
  VarString_Init(arg1 + 0x534);
  VarString_Init(arg1 + 0x584);
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = (uint32_t *)(arg1 + 0x108);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  *(uint8_t *)(arg1 + 0x1c0) = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x70);
  uPtr6 = (uint32_t *)(arg1 + 0x148);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  *(uint8_t *)(arg1 + 0x5d4) = 0;
  *(uint8_t *)(arg1 + 0x5d5) = 0;
  *(uint8_t *)(arg1 + 0x5d6) = 0;
  *(uint8_t *)(arg1 + 0x5d7) = 0;
  *(uint8_t *)(arg1 + 0x5d8) = 0;
  *(uint8_t *)(arg1 + 0x640) = 1;
  uPtr2 = (uint8_t *)(arg1 + 0x5d9);
  iVal3 = 3;
  do {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 0x20;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(uint32_t *)(arg1 + 0x63c) = 0;
  *(uint32_t *)(arg1 + 0x644) = 0xffffffff;
  *(uint8_t *)(arg1 + 0x18c) = 0;
  *(uint8_t *)(arg1 + 0x18d) = 0;
  return;
}
