/*
 * Project I.G.I. (2000) - decompiled function 004415C0
 *
 * Name      : SCameraLens_Create
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_Create(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  long double fVal5;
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
  QTaskList_Add(globalData_0057c18c,arg1);
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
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
  fVal5 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  uVal2 = Game_GetWorld(arg1,&stackU_18,(float)(fVal5 * (long double)fVal1));
  DynCube_Add(uVal2);
  uVal2 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal2);
  *(uint32_t *)(arg1 + 0x25d0) = *(uint32_t *)(arg1 + 0x14);
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x100) = 0;
  uVal3 = Human_GetMaskType(4,8);
  uVal4 = SCamera_GetDetectMask();
  AIDetector_Init(arg1 + 0x188,1,6,uVal3 | uVal4);
  *(uint32_t *)(arg1 + 0x25b8) = 0;
  *(uint32_t *)(arg1 + 0x25bc) = 0;
  *(uint32_t *)(arg1 + 0x25c0) = 0;
  *(uint32_t *)(arg1 + 0x25c4) = 0;
  *(uint32_t *)(arg1 + 0x25c8) = 0;
  *(uint32_t *)(arg1 + 0x104) = 0;
  *(uint32_t *)(arg1 + 0x108) = 0x3f000000;
  *(uint8_t *)(arg1 + 0x25cc) = 0;
  *(uint32_t *)(arg1 + 0x25d4) = 0;
  *(uint32_t *)(arg1 + 0x25d8) = 0;
  *(uint32_t *)(arg1 + 0x25dc) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e0)) = 0;
  return;
}
