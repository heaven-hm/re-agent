/*
 * Project I.G.I. (2000) - decompiled function 004C6940
 *
 * Name      : DynCube_Move
 * Module    : object
 * Signature : uint32_t DynCube_Move(int32_t arg1, int32_t arg2, double *arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_Move(int32_t arg1, int32_t arg2, double *arg3, double arg4)
{
  uint32_t _local_28;
  double dVal1;
  int32_t iVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint16_t uVal7;
  int32_t iVal8;
  uint32_t * local_2c;
  uint32_t local_28;
  uint32_t stackU_24;
  int32_t local_20;
  int32_t local_1c;
  uint32_t stackU_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;

  local_2c = *(uint32_t **)(arg2 + 0x50);
  cVal3 = Vec3d_Equal(arg3,arg2 + 0x20);
  if ((cVal3 == '\0') || (arg4 != *(float *)(arg2 + 0x44))) {
    local_1c = (int32_t)(int64_t)ROUND(arg4);
    iVal2 = local_1c;
    local_1c = (int32_t)(int64_t)ROUND(*arg3);
    local_14 = local_1c;
    local_1c = (int32_t)(int64_t)ROUND(arg3[1]);
    local_10 = local_1c;
    local_1c = (int32_t)(int64_t)ROUND(arg3[2]);
    local_14 = local_14 + *(int32_t *)(arg1 + 0xde0);
    local_20 = *(int32_t *)(arg1 + 0xde8);
    local_10 = local_10 + *(int32_t *)(arg1 + 0xde4);
    local_c = local_1c + local_20;
    local_1c = (int32_t)(int64_t)ROUND(*(double *)(arg2 + 0x20));
    iVal4 = local_1c + *(int32_t *)(arg1 + 0xde0);
    local_1c = (int32_t)(int64_t)ROUND(*(double *)(arg2 + 0x28));
    local_1c = local_1c + *(int32_t *)(arg1 + 0xde4);
    stackU_18 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(arg2 + 0x28)) >> 0x20);
    dVal1 = *(double *)(arg2 + 0x30);
    local_28 = (uint32_t)(int64_t)ROUND(dVal1);
    iVal8 = local_28 + local_20;
    *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)arg3;
    *(uint32_t *)(arg2 + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
    *(uint32_t *)(arg2 + 0x28) = *(uint32_t *)(arg3 + 1);
    *(uint32_t *)(arg2 + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
    *(uint32_t *)(arg2 + 0x30) = *(uint32_t *)(arg3 + 2);
    *(uint32_t *)(arg2 + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
    *(float *)(arg2 + 0x44) = arg4;
    _local_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(dVal1) >> 0x20)) << 32) | ((uint64_t)(*local_2c) & 0xFFFFFFFFULL)));
    uVal5 = DynCube_CellSize(iVal4,local_1c,iVal8,local_14,local_10,local_c);
    uVal6 = DynCube_CellSize(local_14 - iVal2,local_10 - iVal2,local_c - iVal2,local_14 + iVal2,
                             local_10 + iVal2,local_c + iVal2);
    if (uVal5 < uVal6) {
      uVal5 = uVal6;
    }
    else if ((local_28 == uVal5) && (uVal5 == uVal6)) {
      return;
    }
    DynCubeNode_Unlink(local_2c,arg2);
    if (local_28 < uVal5) {
      DynCube_Ascend(arg1,uVal5,local_28,&local_2c);
    }
    else {
      uVal7 = 0x8000;
      for (iVal2 = local_2c[0xb]; iVal2 != 0; iVal2 = *(int32_t *)(iVal2 + 0x58)) {
        uVal7 = uVal7 | *(uint16_t *)(iVal2 + 0x5c);
      }
      *(uint16_t *)(local_2c + 0xe) = uVal7;
    }
    DynCube_Insert(arg1,local_2c,arg2,uVal6,local_14,local_10,local_c);
  }
  return;
}
