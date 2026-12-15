/*
 * Project I.G.I. (2000) - decompiled function 00519290
 *
 * Name      : Water_ParamsChanged
 * Module    : fx
 * Signature : uint32_t Water_ParamsChanged(int32_t arg1)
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

uint32_t Water_ParamsChanged(int32_t arg1)
{
  double * dPtr1;
  double dVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t uVal9;
  double * dPtr10;
  uint32_t * uPtr11;
  double * dPtr12;
  double * dPtr13;
  uint32_t * uPtr14;
  uint32_t local_28;
  double local_20;
  double local_18;
  double local_10;

  iVal4 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0x4c24) & 0x1f);
  uPtr11 = (uint32_t *)(arg1 + 0x4bd0);
  dPtr12 = &local_20;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr12 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  iVal8 = *(int32_t *)(arg1 + 0xf0);
  iVal5 = iVal4 * 2;
  local_20 = (double)*(int32_t *)(iVal8 + 0xde0) + local_20;
  local_18 = (double)*(int32_t *)(iVal8 + 0xde4) + local_18;
  dPtr12 = (double *)(arg1 + 0x4be8);
  uVal9 = iVal4 * -2;
  local_10 = (double)*(int32_t *)(iVal8 + 0xde8) + local_10;
  local_28 = (uint32_t)(int64_t)ROUND(local_20);
  *dPtr12 = (double)(int32_t)(local_28 & uVal9);
  local_28 = (uint32_t)(int64_t)ROUND(local_18);
  *(double *)(arg1 + 0x4bf0) = (double)(int32_t)(local_28 & uVal9);
  local_28 = (uint32_t)(int64_t)ROUND(local_10);
  dPtr1 = (double *)(arg1 + 0x4c00);
  *(double *)(arg1 + 0x4bf8) = (double)(int32_t)(local_28 & uVal9);
  dVal2 = (double)iVal5;
  *dPtr1 = dVal2 + *dPtr12;
  *(double *)(arg1 + 0x4c08) = dVal2 + *(double *)(arg1 + 0x4bf0);
  *(double *)(arg1 + 0x4c10) = dVal2 + *(double *)(arg1 + 0x4bf8);
  dPtr10 = dPtr12;
  dPtr13 = &local_20;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr13 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
  }
  dVal2 = dVal2 * 0.5;
  iVal4 = *(int32_t *)(arg1 + 0xf0);
  local_20 = (dVal2 + local_20) - (double)*(int32_t *)(iVal4 + 0xde0);
  local_18 = (dVal2 + local_18) - (double)*(int32_t *)(iVal4 + 0xde4);
  local_10 = (dVal2 + local_10) - (double)*(int32_t *)(iVal4 + 0xde8);
  *dPtr12 = *dPtr12 - (double)*(int32_t *)(iVal4 + 0xde0);
  *(double *)(arg1 + 0x4bf0) =
       *(double *)(arg1 + 0x4bf0) - (double)*(int32_t *)(*(int32_t *)(arg1 + 0xf0) + 0xde4);
  *(double *)(arg1 + 0x4bf8) =
       *(double *)(arg1 + 0x4bf8) - (double)*(int32_t *)(*(int32_t *)(arg1 + 0xf0) + 0xde8);
  *dPtr1 = *dPtr1 - (double)*(int32_t *)(*(int32_t *)(arg1 + 0xf0) + 0xde0);
  *(double *)(arg1 + 0x4c08) =
       *(double *)(arg1 + 0x4c08) - (double)*(int32_t *)(*(int32_t *)(arg1 + 0xf0) + 0xde4);
  *(double *)(arg1 + 0x4c10) =
       *(double *)(arg1 + 0x4c10) - (double)*(int32_t *)(*(int32_t *)(arg1 + 0xf0) + 0xde8);
  fVal3 = (float)iVal5 * 0.00011625745;
  *(float *)(arg1 + 0x98) = fVal3;
  *(float *)(arg1 + 0x9c) = fVal3;
  *(float *)(arg1 + 0xa0) = fVal3;
  DynCube_MoveBox(*(uint32_t *)(arg1 + 0xf0),arg1,&local_20,dPtr12,dPtr1);
  iVal4 = *(int32_t *)(arg1 + 0x4c34);
  if (iVal4 < 0x1000) {
    iVal4 = 0x1000;
  }
  *(int32_t *)(arg1 + 0x4c34) = iVal4;
  iVal4 = Float_Log2((float)iVal4);
  iVal8 = 1 << ((uint8_t)(iVal4 >> 3) & 0x1f);
  *(int32_t *)(arg1 + 0x4b94) = iVal5;
  local_28 = (uint32_t)(int64_t)
                   ROUND(*(float *)(arg1 + 0x4c18) * (float)(iVal5 / 2) +
                         (float)*(double *)(arg1 + 0x30));
  iVal4 = *(int32_t *)(arg1 + 0x4c28);
  fVal3 = (float)(((int32_t)local_28 / iVal8) * iVal8);
  uPtr11 = (uint32_t *)(arg1 + 0x4be8);
  uPtr14 = (uint32_t *)(arg1 + 0x4938);
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr14 = uPtr14 + 1;
  }
  *(float *)(arg1 + 0x4c1c) = fVal3;
  *(float *)(arg1 + 0x4b88) = fVal3;
  ptrVal6 = &globalData_00a80408;
  uPtr11 = (uint32_t *)(arg1 + 0x4c00);
  uPtr14 = (uint32_t *)(arg1 + 0x4950);
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr14 = uPtr14 + 1;
  }
  iVal8 = 0;
  do {
    if (*ptrVal6 == iVal4) break;
    ptrVal6 = ptrVal6 + 0xc;
    iVal8 = iVal8 + 1;
  } while ((int32_t)ptrVal6 < 0xa81009);
  *(uint32_t *)(arg1 + 0x4b9c) = *(uint32_t *)(arg1 + 0x4c30);
  *(uint32_t *)(arg1 + 0x4b98) = *(uint32_t *)(arg1 + 0x4c2c);
  *(uint32_t *)(arg1 + 0x4b78) = (&globalData_00a80420)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x4b7c) = (&globalData_00a80424)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x4ba4) = *(uint32_t *)(iVal8 * 0x30 + 0xa80428);
  *(uint32_t *)(arg1 + 0x4ba8) = *(uint32_t *)(iVal8 * 0x30 + 0xa8042c);
  *(float *)(arg1 + 0x4b8c) = *(float *)(arg1 + 0x4b78) * 1.1 + fVal3;
  *(uint32_t *)(arg1 + 0x4980) = (&globalData_00a80410)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x4984) = (&globalData_00a80414)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x4988) = (&globalData_00a80418)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x498c) = (&globalData_00a8041c)[iVal8 * 0xc];
  *(uint32_t *)(arg1 + 0x4b4c) = globalData_00b818a0;
  *(uint32_t *)(arg1 + 0x4b50) = globalData_00b818a4;
  *(uint32_t *)(arg1 + 0x4b54) = globalData_00b818a8;
  uVal7 = Water_FindById(*(uint32_t *)(arg1 + 0x4c38));
  *(uint32_t *)(arg1 + 0xf8) = uVal7;
  uVal7 = Water_FindById(*(uint32_t *)(arg1 + 0x4c3c));
  *(uint32_t *)(arg1 + 0xfc) = uVal7;
  uVal7 = Water_FindById(*(uint32_t *)(arg1 + 0x4c40));
  *(uint32_t *)(arg1 + 0x100) = uVal7;
  uVal7 = Water_FindById(*(uint32_t *)(arg1 + 0x4c44));
  *(uint32_t *)(arg1 + 0x104) = uVal7;
  WaterMesh_Init((uint32_t *)(arg1 + 0xf8));
  return;
}
