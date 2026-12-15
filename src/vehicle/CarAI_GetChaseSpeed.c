/*
 * Project I.G.I. (2000) - decompiled function 00425900
 *
 * Name      : CarAI_GetChaseSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetChaseSpeed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

long double CarAI_GetChaseSpeed(int32_t arg1)
{
  double * dPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t ** uPtrPtr4;
  double * dPtr5;
  uint32_t *** ptrptrptrU6;
  long double fVal7;
  uint32_t ** appuStack_a8 [2];
  double * stackDPtr_a0;
  double * stackDPtr_9c;
  double * stackDPtr_98;
  double * stackDPtr_94;
  uint32_t * local_84;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  uint32_t * local_18 [6];

  stackDPtr_94 = (double *)arg1;
  stackDPtr_98 = (double *)0x425916;
  dPtr1 = (double *)CarAI_GetCarPos();
  stackDPtr_98 = *(double **)(arg1 + 0x68);
  stackDPtr_9c = &local_50;
  stackDPtr_a0 = (double *)0x425926;
  Graph_GetNodePos();
  local_80 = *dPtr1 - local_50;
  stackDPtr_a0 = &local_80;
  local_78 = dPtr1[1] - local_48;
  local_70 = dPtr1[2] - local_40;
  appuStack_a8[1] = (uint32_t **)0x425950;
  fVal7 = (long double)Vec3d_LengthSq();
  local_38 = (double)fVal7;
  if ((long double)3288334336.0 < fVal7) {
    local_80 = -local_80;
    iVal3 = *(int32_t *)(arg1 + 0x4c);
    local_78 = -local_78;
    local_70 = -local_70;
    local_68 = (double)*(float *)(iVal3 + 0x70) * local_80 +
               (double)*(float *)(iVal3 + 0x7c) * local_78 +
               (double)*(float *)(iVal3 + 0x88) * local_70;
    local_60 = (double)*(float *)(iVal3 + 0x74) * local_80 +
               (double)*(float *)(iVal3 + 0x80) * local_78 +
               (double)*(float *)(iVal3 + 0x8c) * local_70;
    local_58 = (double)*(float *)(iVal3 + 0x78) * local_80 +
               (double)*(float *)(iVal3 + 0x84) * local_78 +
               (double)*(float *)(iVal3 + 0x90) * local_70;
    dPtr1 = &local_68;
    dPtr5 = &local_80;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *(uint32_t *)dPtr5 = *(uint32_t *)dPtr1;
      dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
      dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    }
    dPtr1 = &local_68;
    ptrptrptrU6 = appuStack_a8;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *ptrptrptrU6 = (uint32_t **)(uintptr_t)(int64_t)(*(uint32_t *)dPtr1);
      dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
      ptrptrptrU6 = ptrptrptrU6 + 1;
    }
    fVal7 = (long double)Vec3d_YawAngle();
    if (fVal7 < (long double)0.0) {
      fVal7 = -fVal7;
    }
    return ((long double)3.1415926535897944 - fVal7) *
           ((long double)*(float *)(arg1 + 0x6c) - (long double)5.0) * (long double)0.3183098861837905 +
           (long double)5.0;
  }
  stackDPtr_94 = *(double **)(arg1 + 0x74);
  stackDPtr_98 = (double *)0x425a43;
  stackDPtr_98 = (double *)DynCubeObj_GetPosition();
  stackDPtr_9c = *(double **)(arg1 + 0x2c);
  stackDPtr_a0 = (double *)&local_84;
  appuStack_a8[1] = (uint32_t **)0x425a52;
  AIGraph_FindNearest();
  appuStack_a8[0] = local_18;
  appuStack_a8[1] = (uint32_t **)local_84;
  Graph_GetNodePos();
  if (local_84 == *(uint32_t **)(arg1 + 0x68)) {
    return (long double)*(float *)(arg1 + 0x6c) * (long double)local_38 * (long double)5.960464477539063e-10;
  }
  stackDPtr_94 = (double *)*local_84;
  stackDPtr_98 = (double *)**(uint32_t **)(arg1 + 0x68);
  stackDPtr_9c = *(double **)(arg1 + 0x2c);
  stackDPtr_a0 = (double *)0x425a85;
  uPtr2 = (uint32_t *)AIGraph_GetStep();
  if (uPtr2 == (uint32_t *)0x0) {
    uPtrPtr4 = local_18;
    dPtr1 = &local_68;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *(uint32_t **)dPtr1 = *uPtrPtr4;
      uPtrPtr4 = uPtrPtr4 + 1;
      dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
    }
  }
  else {
    stackDPtr_94 = (double *)*uPtr2;
    stackDPtr_98 = *(double **)(arg1 + 0x2c);
    stackDPtr_9c = (double *)0x425a98;
    stackDPtr_9c = (double *)Graph_GetNode();
    stackDPtr_a0 = &local_68;
    appuStack_a8[1] = (uint32_t **)0x425aa3;
    Graph_GetNodePos();
  }
  local_30 = local_68 - local_50;
  stackDPtr_94 = &local_30;
  stackDPtr_98 = &local_80;
  local_28 = local_60 - local_48;
  local_20 = local_58 - local_40;
  stackDPtr_9c = (double *)0x425aea;
  fVal7 = (long double)Vec3d_Angle();
  if (*(float *)(arg1 + 0x6c) < 5.0) {
    return (long double)*(float *)(arg1 + 0x6c);
  }
  if (fVal7 < (long double)0.17453293005625406) {
    return ((long double)2.9670597235335405 - fVal7) *
           ((long double)*(float *)(arg1 + 0x6c) - (long double)5.0) * (long double)0.33703399768747383 +
           (long double)5.0;
  }
  return (long double)5.0;
}
