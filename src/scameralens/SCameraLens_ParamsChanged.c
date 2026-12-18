/*
 * Project I.G.I. (2000) - decompiled function 004420D0
 *
 * Name      : SCameraLens_ParamsChanged
 * Module    : scameralens
 * Signature : void SCameraLens_ParamsChanged(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_ParamsChanged(SCameraLens * sCameraLens)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  float floatValue1;
  int32_t intValue2;
  int32_t find;
  uint32_t position;
  double * doublePtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  long double radius;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue2 = *(int32_t *)(length + 0x25d0);
  find = VirModel_Find((const char *)(uintptr_t)(intValue2 + 0x128));
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(length), (void **)(uintptr_t)(find));
  }
  Model_GetPoint((int *)(uintptr_t)(&stackDouble_18), (ModelTask *)(uintptr_t)(*(uint32_t *)(length + 0x25d0)), (int)(0));
  stackDouble_18 = stackDouble_18 + *(double *)(intValue2 + 0x20);
  stackDouble_10 = stackDouble_10 + *(double *)(intValue2 + 0x28);
  stackDouble_8 = stackDouble_8 + *(double *)(intValue2 + 0x30);
  if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
    floatValue1 = *(float *)(length + 0xa0);
  }
  else {
    floatValue1 = *(float *)(length + 0x9c);
  }
  if (*(float *)(length + 0x98) <= floatValue1) {
    if (*(float *)(length + 0x9c) <= *(float *)(length + 0xa0)) {
      floatValue1 = *(float *)(length + 0xa0);
    }
    else {
      floatValue1 = *(float *)(length + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(length + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(length + 0x6c));
  DynCube_Move
            (*(uint32_t *)(length + 0x68),length,&stackDouble_18,(float)(radius * (long double)floatValue1));
  position = DynCubeObj_GetPosition(length);
  Sector_MoveObject(*(uint32_t *)(length + 0x68),length,position);
  position = *(uint32_t *)(intValue2 + 0x120);
  *(uint32_t *)(length + 0xf0) = position;
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)((uint32_t *)(length + 0x70)), (float)(position), (float)(0), (float)(*(float *)(intValue2 + 0x108) + *(float *)(intValue2 + 0x124)));
  Model_GetPoint((int *)(uintptr_t)(&stackDouble_18), (ModelTask *)(uintptr_t)(length), (int)(1));
  stackDouble_18 = stackDouble_18 + *(double *)(length + 0x20);
  stackDouble_10 = stackDouble_10 + *(double *)(length + 0x28);
  stackDouble_8 = stackDouble_8 + *(double *)(length + 0x30);
  doublePtr5 = &stackDouble_18;
  uintPtr6 = (uint32_t *)(length + 0x110);
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr6 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr6 = (uint32_t *)(length + 0x70);
  uintPtr7 = (uint32_t *)(length + 0x128);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(double *)(length + 0x150) = (double)((float)((int32_t)*(int16_t *)(intValue2 + 0x154) / 2) * 0.017453292)
  ;
  *(double *)(length + 0x158) = (double)((float)((int32_t)*(int16_t *)(intValue2 + 0x156) / 2) * 0.017453292)
  ;
  *(double *)(length + 0x160) = (double)(*(float *)(intValue2 + 0x158) * 4096.0);
  return;

}
