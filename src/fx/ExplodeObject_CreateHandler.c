/*
 * Project I.G.I. (2000) - decompiled function 00481780
 *
 * Name      : ExplodeObject_CreateHandler
 * Module    : fx
 * Signature : uint32_t ExplodeObject_CreateHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_CreateHandler(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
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
  uVal2 = Game_GetTaskList3(arg1);
  QTaskList_Add(uVal2);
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
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  DynCube_Add(globalData_00a44344,arg1,&stackU_18,(float)(fVal3 * (long double)fVal1));
  uVal2 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal2);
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
  *(uint32_t *)(arg1 + 0x108) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x10c) = 0;
  *(uint32_t *)(arg1 + 0x110) = 0;
  *(uint32_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x118) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x11c) = 0;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0x3f800000;
  *(uint32_t *)(arg1 + 300) = 0;
  *(uint8_t *)(arg1 + 0x170) = 0;
  *(uint8_t *)(arg1 + 0x180) = 0;
  *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = 0;
  *(uint8_t *)(arg1 + 400) = 0;
  *(uint8_t *)(arg1 + 0x191) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = 0;
  *(uint32_t *)(arg1 + 0x1f0) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x1f8) = 0x40000000;
  *(uint32_t *)(arg1 + 0x1fc) = 0x3fc00000;
  *(uint32_t *)(arg1 + 0x204) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x200) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x20c) = 3;
  *(uint32_t *)(arg1 + 0x210) = 3;
  *(uint32_t *)(arg1 + 0x208) = 0x3f800000;
  *(uint32_t *)(arg1 + 500) = 0xffffffff;
  VarString_Init(arg1 + 0x194);
  *(uint8_t *)(arg1 + 0x214) = 0;
  *(uint8_t *)(arg1 + 0x234) = 1;
  return;
}
