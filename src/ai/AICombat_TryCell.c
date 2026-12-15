/*
 * Project I.G.I. (2000) - decompiled function 0048B780
 *
 * Name      : AICombat_TryCell
 * Module    : ai
 * Signature : uint32_t AICombat_TryCell(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_TryCell(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, int32_t arg5)
{
  double * dPtr1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint32_t uVal6;
  int32_t iVal7;
  double * dPtr8;
  double * dPtr9;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_18;
  float local_14;

  if (0x18 < *(int32_t *)(arg2 + 0x20 + (arg5 + arg4 * 0x14) * 4)) {
    return 0;
  }
  iVal2 = *(int32_t *)(arg2 + 0x14);
  iVal7 = *(int32_t *)(arg2 + 0x18);
  Graph_GetNodeMatrix(&local_30,arg3,1);
  Graph_GetNodePos(&local_48,arg3);
  dPtr1 = (double *)(arg1 + 0x3eb0);
  *(uint32_t *)(arg1 + 0x3ec0) = 0;
  *(uint32_t *)(arg1 + 0x3ec4) = 0;
  fVal3 = (float)(arg4 - iVal2 / 2) * 8192.0;
  *dPtr1 = (double)fVal3;
  fVal5 = (float)(arg5 - iVal7 / 2) * 8192.0;
  *(double *)(arg1 + 0x3eb8) = (double)fVal5;
  fVal4 = (float)arg3[9] * -4096.0;
  if ((fVal3 < fVal4) || (fVal4 = (float)arg3[9] * 4096.0, fVal4 < fVal3)) {
    *dPtr1 = (double)fVal4;
  }
  if ((float)arg3[9] * -4096.0 <= fVal5) {
    if ((float)arg3[9] * 4096.0 < fVal5) {
      *(double *)(arg1 + 0x3eb8) = (double)((float)arg3[9] * 4096.0);
    }
  }
  else {
    *(double *)(arg1 + 0x3eb8) = (double)((float)arg3[9] * -4096.0);
  }
  iVal2 = *(int32_t *)(arg1 + 0x3ea0);
  local_60 = (double)(local_30 * (float)*dPtr1 + local_2c * (float)*(double *)(arg1 + 0x3eb8));
  local_58 = (double)(local_24 * (float)*dPtr1 + local_20 * (float)*(double *)(arg1 + 0x3eb8));
  local_50 = (double)(local_18 * (float)*dPtr1 + local_14 * (float)*(double *)(arg1 + 0x3eb8));
  dPtr8 = &local_60;
  dPtr9 = dPtr1;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr9 = *(uint32_t *)dPtr8;
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  *dPtr1 = local_48 + *dPtr1;
  *(double *)(arg1 + 0x3eb8) = local_40 + *(double *)(arg1 + 0x3eb8);
  *(double *)(arg1 + 0x3ec0) = local_38 + *(double *)(arg1 + 0x3ec0);
  if (iVal2 != 0) {
    NodeGrid_Release(iVal2,*(uint32_t *)(arg1 + 0x3ea4),*(uint32_t *)(arg1 + 0x3ea8));
    *(uint32_t *)(arg1 + 0x3ea0) = 0;
  }
  uVal6 = NodeGrid_Acquire(*(uint32_t *)(arg1 + 0x3b6c),*arg3,arg4,arg5);
  *(uint32_t *)(arg1 + 0x3ea0) = uVal6;
  *(int32_t *)(arg1 + 0x3ea4) = arg4;
  *(int32_t *)(arg1 + 0x3ea8) = arg5;
  return 1;
}
