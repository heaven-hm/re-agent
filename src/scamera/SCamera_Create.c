/*
 * Project I.G.I. (2000) - decompiled function 004423F0
 *
 * Name      : SCamera_Create
 * Module    : scamera
 * Signature : uint32_t SCamera_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

uint32_t SCamera_Create(int32_t arg1)
{
  float fVal1;
  uint8_t uVal2;
  uint32_t uVal3;
  long double fVal4;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  AIDetection_Add(arg1);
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
  fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  DynCube_Add(globalData_00a44344,arg1,&local_20,(float)(fVal4 * (long double)fVal1));
  uVal3 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal3);
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0;
  *(uint32_t *)(arg1 + 0x10c) = globalData_0053c64c;
  *(uint32_t *)(arg1 + 0x110) = globalData_0053c650;
  *(uint8_t *)(arg1 + 0x114) = globalData_0053c654;
  *(uint32_t *)(arg1 + 0x120) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0;
  *(uint32_t *)(arg1 + 0x128) = globalData_0053c640;
  *(uint32_t *)(arg1 + 300) = globalData_0053c644;
  *(uint8_t *)(arg1 + 0x130) = globalData_0053c648;
  *(uint32_t *)(arg1 + 0x138) = globalData_0053c634;
  uVal3 = globalData_0053c638;
  *(uint32_t *)(arg1 + 0x13c) = globalData_0053c638;
  uVal2 = globalData_0053c63c;
  *(uint32_t *)(arg1 + 0x150) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x158) = 0x41200000;
  *(uint8_t *)(arg1 + 0x140) = uVal2;
  *(uint16_t *)(arg1 + 0x148) = 0x2d;
  *(uint16_t *)(arg1 + 0x14a) = 0x2d;
  *(uint16_t *)(arg1 + 0x14c) = 0x2d;
  *(uint16_t *)(arg1 + 0x154) = 0x5a;
  *(uint16_t *)(arg1 + 0x156) = 0x5a;
  uVal3 = Task_New(arg1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)uVal3 >> 0x10)) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),0);
  *(uint32_t *)(arg1 + 0x15c) = uVal3;
  *(uint32_t *)(arg1 + 0x164) = 0;
  *(uint8_t *)(arg1 + 0x168) = 0;
  *(uint8_t *)(arg1 + 0x169) = 0;
  *(uint8_t *)(arg1 + 0x16a) = 0;
  *(uint32_t *)(arg1 + 0x16c) = 0;
  *(uint8_t *)(arg1 + 0x170) = 0;
  *(uint8_t *)(arg1 + 0x171) = 0;
  VarString_Init(arg1 + 0x174);
  return;
}
