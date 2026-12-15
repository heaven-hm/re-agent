/*
 * Project I.G.I. (2000) - decompiled function 0043C8D0
 *
 * Name      : ElevatorFloorIndicator_LoadParameters
 * Module    : world
 * Signature : uint32_t ElevatorFloorIndicator_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t ElevatorFloorIndicator_LoadParameters(int32_t arg1)
{
  float fVal1;
  long double fVal2;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_18 = 0;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0;
  stackU_4 = 0;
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
  fVal2 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,arg1,&stackU_18,(float)(fVal2 * (long double)fVal1));
  *(uint32_t *)(arg1 + 0x70) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x84) = 0;
  *(uint32_t *)(arg1 + 0x88) = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0;
  *(uint32_t *)(arg1 + 0x90) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x94) = 0;
  *(uint8_t *)(arg1 + 0x170) = 0;
  *(uint8_t *)(arg1 + 0x180) = 0;
  *(uint8_t *)(arg1 + 400) = 0;
  *(uint8_t *)(arg1 + 0x1a0) = 0;
  VarString_Init(arg1 + 0x1a4);
  VarString_Init(arg1 + 500);
  return;
}
