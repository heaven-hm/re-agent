/*
 * Project I.G.I. (2000) - decompiled function 0052C290
 *
 * Name      : DiscardTerrain_Changed
 * Module    : discardterrain
 * Signature : uint32_t DiscardTerrain_Changed(int32_t arg1, char *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

uint32_t DiscardTerrain_Changed(int32_t arg1, char *arg2)
{
  double * dPtr1;
  double dVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  double dVal5;
  double dVal6;
  double dVal7;
  float fVal8;
  int32_t iVal9;
  uint32_t uVal10;
  int32_t iVal11;
  int32_t iVal12;
  uint32_t * uPtr13;
  uint32_t uVal14;
  uint32_t uVal15;
  double * dPtr16;
  uint32_t * uPtr17;
  double * dPtr18;
  double * dPtr19;
  uint32_t stackU_10;

  iVal3 = *(int32_t *)(arg1 + 0x68);
  dPtr1 = (double *)(arg1 + 0x138);
  iVal11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0x150) & 0x1f);
  uPtr13 = (uint32_t *)(arg1 + 0xf0);
  dPtr18 = dPtr1;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr18 = *uPtr13;
    uPtr13 = uPtr13 + 1;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
  }
  *dPtr1 = (double)*(int32_t *)(iVal3 + 0xde0) + *dPtr1;
  iVal12 = iVal11 * 2;
  uVal10 = iVal11 * -2;
  *(double *)(arg1 + 0x140) = (double)*(int32_t *)(iVal3 + 0xde4) + *(double *)(arg1 + 0x140);
  dPtr18 = (double *)(arg1 + 0x108);
  *(double *)(arg1 + 0x148) = (double)*(int32_t *)(iVal3 + 0xde8) + *(double *)(arg1 + 0x148);
  stackU_10 = (uint32_t)(int64_t)ROUND(*dPtr1);
  uVal14 = stackU_10 & uVal10;
  *dPtr18 = (double)(int32_t)uVal14;
  stackU_10 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x140));
  uVal15 = stackU_10 & uVal10;
  *(double *)(arg1 + 0x110) = (double)(int32_t)uVal15;
  stackU_10 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x148));
  *(double *)(arg1 + 0x118) = (double)(int32_t)(stackU_10 & uVal10);
  dVal5 = (double)iVal12;
  dPtr16 = dPtr18;
  dPtr19 = dPtr1;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr19 = *(uint32_t *)dPtr16;
    dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    dPtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr19 + 4));
  }
  *(double *)(arg1 + 0x120) = (double)(int32_t)uVal14 + dVal5;
  *(double *)(arg1 + 0x128) = (double)(int32_t)uVal15 + dVal5;
  *(double *)(arg1 + 0x130) = (double)(int32_t)(stackU_10 & uVal10) + dVal5;
  dVal5 = dVal5 * 0.5;
  dVal2 = *dPtr1;
  *dPtr1 = dVal5 + dVal2;
  dVal7 = dVal5 + *(double *)(arg1 + 0x140);
  *(double *)(arg1 + 0x140) = dVal7;
  dVal6 = dVal5 + *(double *)(arg1 + 0x148);
  *(double *)(arg1 + 0x148) = dVal6;
  *dPtr1 = (dVal5 + dVal2) - (double)*(int32_t *)(iVal3 + 0xde0);
  *(double *)(arg1 + 0x140) = dVal7 - (double)*(int32_t *)(iVal3 + 0xde4);
  dPtr16 = (double *)(arg1 + 0x120);
  *(double *)(arg1 + 0x148) = dVal6 - (double)*(int32_t *)(iVal3 + 0xde8);
  *dPtr18 = *dPtr18 - (double)*(int32_t *)(iVal3 + 0xde0);
  *(double *)(arg1 + 0x110) = *(double *)(arg1 + 0x110) - (double)*(int32_t *)(iVal3 + 0xde4);
  *(double *)(arg1 + 0x118) = *(double *)(arg1 + 0x118) - (double)*(int32_t *)(iVal3 + 0xde8);
  *dPtr16 = *dPtr16 - (double)*(int32_t *)(iVal3 + 0xde0);
  *(double *)(arg1 + 0x128) = *(double *)(arg1 + 0x128) - (double)*(int32_t *)(iVal3 + 0xde4);
  *(double *)(arg1 + 0x130) = *(double *)(arg1 + 0x130) - (double)*(int32_t *)(iVal3 + 0xde8);
  fVal8 = (float)iVal12 * 0.00011625745;
  *(float *)(arg1 + 0x98) = fVal8;
  *(float *)(arg1 + 0x9c) = fVal8;
  *(float *)(arg1 + 0xa0) = fVal8;
  DynCube_MoveBox(iVal3,arg1,dPtr1,dPtr18,dPtr16);
  if ((((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
      (uPtr17 = *(uint32_t **)(arg1 + 8), *uPtr17 != 0)) && (uPtr17 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr17;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal10 = 0;
      }
      else {
        uVal10 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal10;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal10 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal10 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr17[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal10 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr17[7]])
                  (uPtr17,arg2);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr17 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr17 != (uint32_t *)0x0);
  }
  return;
}
