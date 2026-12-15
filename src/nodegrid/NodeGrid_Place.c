/*
 * Project I.G.I. (2000) - decompiled function 00452D20
 *
 * Name      : NodeGrid_Place
 * Module    : nodegrid
 * Signature : int32_t * NodeGrid_Place(uint32_t *arg1, uint32_t *arg2, double *arg3, int32_t arg4, int32_t arg5, double *arg6)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

int32_t * NodeGrid_Place(uint32_t *arg1, uint32_t *arg2, double *arg3, int32_t arg4, int32_t arg5, double *arg6)
{
  double dVal1;
  int32_t iVal2;
  double dVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  double * dPtr7;
  double * dPtr8;
  int32_t local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  iVal5 = Graph_GetNode(arg4,arg5);
  ptrVal6 = (int32_t *)NodeGrid_Find(*(uint32_t *)(arg4 + 0x50),arg5);
  ptrVal4 = globalData_0058a9e8;
  if (ptrVal6 == (int32_t *)0x0) {
    if (*globalData_0058a9e8 != 0) {
      List_Remove(globalData_0058a9e8);
      ptrVal4[1] = 0;
      *ptrVal4 = 0;
      List_AddTail(&globalData_0057d768,ptrVal4);
      iVal2 = *(int32_t *)(arg4 + 0x50);
      ptrVal4[3] = arg5;
      ptrVal4[2] = iVal2;
      ptrVal4[4] = 0;
      local_78 = (int32_t)(int64_t)ROUND(*(float *)(iVal5 + 0x28) * 0.5);
      ptrVal4[5] = local_78;
      local_78 = (int32_t)(int64_t)ROUND(*(float *)(iVal5 + 0x28) * 0.5);
      ptrVal4[6] = local_78;
      ptrVal6 = ptrVal4;
      if (ptrVal4 != (int32_t *)0x0) goto label_00452dc3;
    }
    return (int32_t *)0x0;
  }
label_00452dc3:
  ptrVal6[4] = ptrVal6[4] + 1;
  Graph_GetNodePos(&local_58,iVal5);
  local_70 = *arg6 - local_58;
  local_68 = arg6[1] - local_50;
  local_60 = arg6[2] - local_48;
  Graph_GetNodeMatrix(&local_28,iVal5,1);
  dVal1 = (double)(local_28 * (float)local_70 +
                  local_1c * (float)local_68 + local_10 * (float)local_60);
  local_40 = dVal1;
  local_38 = (double)(local_24 * (float)local_70 +
                     local_18 * (float)local_68 + local_c * (float)local_60);
  local_30 = (double)(local_20 * (float)local_70 +
                     local_14 * (float)local_68 + local_8 * (float)local_60);
  dPtr7 = &local_40;
  dPtr8 = &local_70;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr8 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  local_60 = local_60 * 0.0001220703125;
  local_70 = (double)ptrVal6[5] * 0.5 + dVal1 * 0.0001220703125;
  local_68 = (double)ptrVal6[6] * 0.5 + local_68 * 0.0001220703125;
  if (0.0 <= local_70) {
    if ((double)ptrVal6[5] < local_70) {
      local_70 = (double)ptrVal6[5];
    }
  }
  else {
    local_70 = 0.0;
  }
  if (0.0 <= local_68) {
    if ((double)ptrVal6[6] < local_68) {
      local_68 = (double)ptrVal6[6];
    }
  }
  else {
    local_68 = 0.0;
  }
  local_78 = (int32_t)(int64_t)ROUND(local_68);
  iVal5 = local_78;
  local_78 = (int32_t)(int64_t)ROUND(local_70);
  NodeGrid_Stamp(ptrVal6,local_78,iVal5,1);
  if (arg1 != (uint32_t *)0x0) {
    *arg1 = local_78;
  }
  if (arg2 != (uint32_t *)0x0) {
    *arg2 = iVal5;
  }
  if (arg3 != (double *)0x0) {
    dVal1 = (local_70 - (double)ptrVal6[5] * 0.5) * 8192.0;
    dVal3 = (local_68 - (double)ptrVal6[6] * 0.5) * 8192.0;
    *arg3 = (double)local_28 * dVal1 + (double)local_24 * dVal3 + (double)local_20 * local_60 +
               local_58;
    arg3[1] = (double)local_1c * dVal1 + (double)local_18 * dVal3 + (double)local_14 * local_60 +
                 local_50;
    arg3[2] = (double)local_10 * dVal1 + (double)local_c * dVal3 + (double)local_8 * local_60 +
                 local_48;
  }
  return ptrVal6;
}
