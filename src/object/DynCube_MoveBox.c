/*
 * Project I.G.I. (2000) - decompiled function 004C6E70
 *
 * Name      : DynCube_MoveBox
 * Module    : object
 * Signature : uint32_t DynCube_MoveBox(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_MoveBox(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5)
{
  uint32_t _local_44;
  double dVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  char cVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t * local_4c;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t stackU_40;
  int32_t local_3c;
  uint32_t stackU_38;
  int32_t local_34;
  uint32_t stackU_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  int32_t local_20;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;

  local_4c = *(uint32_t **)(arg2 + 0x50);
  cVal5 = Vec3d_Equal(arg3,arg2 + 0x20);
  if (cVal5 == '\0') {
    local_34 = (int32_t)(int64_t)ROUND(*arg3);
    local_2c = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg3[1]);
    local_28 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg3[2]);
    local_24 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(*arg4);
    local_14 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg4[1]);
    local_10 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg4[2]);
    local_c = local_34;
    local_34 = (int32_t)(int64_t)ROUND(*arg5);
    local_20 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg5[1]);
    local_1c = local_34;
    local_34 = (int32_t)(int64_t)ROUND(arg5[2]);
    iVal4 = local_34;
    local_34 = (int32_t)(int64_t)ROUND(*(double *)(arg2 + 0x20));
    local_34 = local_34 + *(int32_t *)(arg1 + 0xde0);
    stackU_30 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(arg2 + 0x20)) >> 0x20);
    local_3c = (int32_t)(int64_t)ROUND(*(double *)(arg2 + 0x28));
    local_3c = local_3c + *(int32_t *)(arg1 + 0xde4);
    stackU_38 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(arg2 + 0x28)) >> 0x20);
    dVal1 = *(double *)(arg2 + 0x30);
    local_44 = (uint32_t)(int64_t)ROUND(dVal1);
    local_48 = local_44 + *(int32_t *)(arg1 + 0xde8);
    local_2c = local_2c + *(int32_t *)(arg1 + 0xde0);
    local_28 = local_28 + *(int32_t *)(arg1 + 0xde4);
    local_24 = local_24 + *(int32_t *)(arg1 + 0xde8);
    local_14 = local_14 + *(int32_t *)(arg1 + 0xde0);
    local_10 = local_10 + *(int32_t *)(arg1 + 0xde4);
    local_c = local_c + *(int32_t *)(arg1 + 0xde8);
    local_20 = local_20 + *(int32_t *)(arg1 + 0xde0);
    local_1c = local_1c + *(int32_t *)(arg1 + 0xde4);
    iVal2 = *(int32_t *)(arg1 + 0xde8);
    *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)arg3;
    *(uint32_t *)(arg2 + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
    *(uint32_t *)(arg2 + 0x28) = *(uint32_t *)(arg3 + 1);
    *(uint32_t *)(arg2 + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
    *(uint32_t *)(arg2 + 0x30) = *(uint32_t *)(arg3 + 2);
    *(uint32_t *)(arg2 + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
    iVal8 = local_20 + -1;
    iVal7 = local_1c + -1;
    local_18 = iVal4 + iVal2 + -1;
    *(float *)(arg2 + 0x44) =
         (float)(SQRT(((long double)*arg5 - (long double)*arg4) *
                      ((long double)*arg5 - (long double)*arg4) +
                      ((long double)arg5[1] - (long double)arg4[1]) *
                      ((long double)arg5[1] - (long double)arg4[1]) +
                      ((long double)arg5[2] - (long double)arg4[2]) *
                      ((long double)arg5[2] - (long double)arg4[2])) * (long double)0.5);
    _local_44 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(dVal1) >> 0x20)) << 32) | ((uint64_t)(*local_4c) & 0xFFFFFFFFULL)));
    local_48 = DynCube_CellSize(local_34,local_3c,local_48,local_2c,local_28,local_24);
    uVal6 = DynCube_CellSize(local_14,local_10,local_c,iVal8,iVal7,local_18);
    if (local_48 < uVal6) {
      local_48 = uVal6;
    }
    else if ((local_44 == local_48) && (local_48 == uVal6)) {
      return;
    }
    uVal3 = local_48;
    DynCubeNode_Unlink(local_4c,arg2);
    if (local_44 < uVal3) {
      DynCube_Ascend(arg1,uVal3,local_44,&local_4c);
    }
    DynCube_Insert(arg1,local_4c,arg2,uVal6,local_2c,local_28,local_24);
  }
  return;
}
