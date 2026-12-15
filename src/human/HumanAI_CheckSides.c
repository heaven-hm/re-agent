/*
 * Project I.G.I. (2000) - decompiled function 004526E0
 *
 * Name      : HumanAI_CheckSides
 * Module    : human
 * Signature : uint32_t HumanAI_CheckSides(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_CheckSides(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  float fVal4;
  float fVal5;
  double dVal6;
  char cVal7;
  int32_t iVal8;
  float * fPtr9;
  double * dPtr10;
  double * dPtr11;
  uint32_t uVal12;
  uint32_t local_64;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  uVal3 = *(uint32_t *)(arg1 + 0x14);
  local_64 = 3;
  local_50 = -12288.0;
  local_48 = 0.0;
  local_40 = 0.0;
  iVal8 = Human_GetMatrix(uVal3);
  fVal1 = *(float *)(iVal8 + 8);
  fVal4 = (float)local_40;
  iVal8 = Human_GetMatrix(uVal3);
  fVal2 = *(float *)(iVal8 + 4);
  fVal5 = (float)local_48;
  fPtr9 = (float *)Human_GetMatrix(uVal3);
  local_20 = (double)(*fPtr9 * (float)local_50 + fVal2 * fVal5 + fVal1 * fVal4);
  iVal8 = Human_GetMatrix(uVal3);
  fVal1 = *(float *)(iVal8 + 0x14);
  fVal4 = (float)local_40;
  iVal8 = Human_GetMatrix(uVal3);
  fVal2 = *(float *)(iVal8 + 0x10);
  fVal5 = (float)local_48;
  iVal8 = Human_GetMatrix(uVal3);
  local_18 = (double)(*(float *)(iVal8 + 0xc) * (float)local_50 + fVal2 * fVal5 + fVal1 * fVal4);
  iVal8 = Human_GetMatrix(uVal3);
  fVal1 = *(float *)(iVal8 + 0x20);
  fVal4 = (float)local_40;
  iVal8 = Human_GetMatrix(uVal3);
  fVal2 = *(float *)(iVal8 + 0x1c);
  fVal5 = (float)local_48;
  iVal8 = Human_GetMatrix(uVal3);
  dVal6 = local_20;
  fVal1 = *(float *)(iVal8 + 0x18) * (float)local_50 + fVal2 * fVal5 + fVal1 * fVal4;
  local_10 = (double)fVal1;
  dPtr10 = &local_20;
  dPtr11 = &local_50;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr11 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  dPtr10 = &local_20;
  dPtr11 = &local_38;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr11 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  local_30 = -local_30;
  local_28 = (double)fVal1;
  local_38 = -dVal6;
  dPtr10 = (double *)DynCubeObj_GetPosition(uVal3);
  local_50 = local_50 + *dPtr10;
  iVal8 = DynCubeObj_GetPosition(uVal3);
  local_48 = local_48 + *(double *)(iVal8 + 8);
  iVal8 = DynCubeObj_GetPosition(uVal3);
  local_40 = local_40 + *(double *)(iVal8 + 0x10);
  dPtr10 = (double *)DynCubeObj_GetPosition(uVal3);
  local_38 = local_38 + *dPtr10;
  iVal8 = DynCubeObj_GetPosition(uVal3);
  local_30 = local_30 + *(double *)(iVal8 + 8);
  iVal8 = DynCubeObj_GetPosition(uVal3);
  local_28 = local_28 + *(double *)(iVal8 + 0x10);
  iVal8 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),*(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c)));
  if (iVal8 == 0) {
    return 0;
  }
  cVal7 = Graph_IsInNode(&local_50,iVal8,0,0,0);
  uVal12 = 2;
  if (cVal7 != '\0') {
    uVal12 = local_64;
  }
  cVal7 = Graph_IsInNode(&local_38,iVal8,0,0,0);
  if (cVal7 == '\0') {
    uVal12 = uVal12 & 0xfffffffd;
  }
  return uVal12;
}
