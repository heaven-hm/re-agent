/*
 * Project I.G.I. (2000) - decompiled function 004432F0
 *
 * Name      : SCameraLens_WorldAdd
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_WorldAdd(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_WorldAdd(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  long double fVal7;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal2 = *(int32_t *)(arg1 + 0x25d0);
  Model_GetPoint(&stackD_18,iVal2,0);
  stackD_18 = stackD_18 + *(double *)(iVal2 + 0x20);
  stackD_10 = stackD_10 + *(double *)(iVal2 + 0x28);
  stackD_8 = stackD_8 + *(double *)(iVal2 + 0x30);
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
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
  DynCube_Add(*(uint32_t *)(arg2 + 4),arg1,&stackD_18,(float)(fVal7 * (long double)fVal1));
  uVal4 = DynCubeObj_GetPosition(arg1);
  Sector_AddObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal4);
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr6;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal5 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
