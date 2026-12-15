/*
 * Project I.G.I. (2000) - decompiled function 00429F80
 *
 * Name      : Train_CreateHandler
 * Module    : vehicle
 * Signature : uint32_t Train_CreateHandler(int32_t arg1)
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

uint32_t Train_CreateHandler(int32_t arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  uint32_t uVal3;
  long double fVal4;

  if (*(int16_t *)(*(int32_t *)(arg1 + 0x14) + 0x1c) == globalData_0057bcb8) {
    ptrVal1 = (int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x778);
    *ptrVal1 = *ptrVal1 + 1;
  }
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x76c) = 0;
  *(uint32_t *)(arg1 + 0x768) = 0;
  *(uint32_t *)(arg1 + 0x764) = 0;
  *(uint32_t *)(arg1 + 0x758) = 0;
  *(uint32_t *)(arg1 + 0x754) = 0x43480000;
  *(uint32_t *)(arg1 + 0x750) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x77c) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x778) = 0;
  *(uint8_t *)(arg1 + 0x880) = 0;
  *(uint32_t *)(arg1 + 0x770) = 0;
  *(uint32_t *)(arg1 + 0x774) = 0;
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
  *(uint32_t *)(arg1 + 0x24) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
  *(uint8_t *)(arg1 + 0x780) = 0;
  uVal3 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal3);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal2 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal2 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal2) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal2 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal2 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal2 = *(float *)(arg1 + 0x98);
  }
  fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal3 = Game_GetWorld(arg1,(uint32_t *)(arg1 + 0x20),(float)(fVal4 * (long double)fVal2));
  DynCube_Add(uVal3);
  uVal3 = SoundParams_New(2);
  *(uint32_t *)(arg1 + 0x884) = uVal3;
  Vehicle_Init(arg1);
  *(uint32_t *)(arg1 + 0x888) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x88c) = 0;
  VarString_Init(arg1 + 0x890);
  return;
}
