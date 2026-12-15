/*
 * Project I.G.I. (2000) - decompiled function 004420D0
 *
 * Name      : SCameraLens_ParamsChanged
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_ParamsChanged(int32_t arg1)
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

uint32_t SCameraLens_ParamsChanged(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  double * dPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  long double fVal8;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal2 = *(int32_t *)(arg1 + 0x25d0);
  iVal3 = VirModel_Find(iVal2 + 0x128);
  if (iVal3 != 0) {
    RigidDynCubeObj_SetModel(arg1,iVal3);
  }
  Model_GetPoint(&stackD_18,*(uint32_t *)(arg1 + 0x25d0),0);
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
  fVal8 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,&stackD_18,(float)(fVal8 * (long double)fVal1));
  uVal4 = DynCubeObj_GetPosition(arg1);
  Sector_MoveObject(*(uint32_t *)(arg1 + 0x68),arg1,uVal4);
  uVal4 = *(uint32_t *)(iVal2 + 0x120);
  *(uint32_t *)(arg1 + 0xf0) = uVal4;
  Matrix_SetEuler
            ((uint32_t *)(arg1 + 0x70),uVal4,0,
             *(float *)(iVal2 + 0x108) + *(float *)(iVal2 + 0x124));
  Model_GetPoint(&stackD_18,arg1,1);
  stackD_18 = stackD_18 + *(double *)(arg1 + 0x20);
  stackD_10 = stackD_10 + *(double *)(arg1 + 0x28);
  stackD_8 = stackD_8 + *(double *)(arg1 + 0x30);
  dPtr5 = &stackD_18;
  uPtr6 = (uint32_t *)(arg1 + 0x110);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    uPtr6 = uPtr6 + 1;
  }
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  uPtr7 = (uint32_t *)(arg1 + 0x128);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(double *)(arg1 + 0x150) = (double)((float)((int32_t)*(int16_t *)(iVal2 + 0x154) / 2) * 0.017453292)
  ;
  *(double *)(arg1 + 0x158) = (double)((float)((int32_t)*(int16_t *)(iVal2 + 0x156) / 2) * 0.017453292)
  ;
  *(double *)(arg1 + 0x160) = (double)(*(float *)(iVal2 + 0x158) * 4096.0);
  return;
}
