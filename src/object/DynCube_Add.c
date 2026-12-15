/*
 * Project I.G.I. (2000) - decompiled function 004C7140
 *
 * Name      : DynCube_Add
 * Module    : object
 * Signature : uint32_t DynCube_Add(int32_t arg1, int32_t arg2, double *arg3, double arg4, uint32_t arg5)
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

uint32_t DynCube_Add(int32_t arg1, int32_t arg2, double *arg3, double arg4, uint32_t arg5)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int16_t * sPtr6;
  int32_t iVal7;
  int32_t local_14;

  iVal1 = DynCube_GetTree(arg5,*(uint16_t *)(arg2 + 0x1c));
  uVal2 = DynCube_GetRoot(arg1,iVal1);
  local_14 = (int32_t)(int64_t)ROUND(*arg3);
  iVal7 = local_14 + *(int32_t *)(arg1 + 0xde0);
  local_14 = (int32_t)(int64_t)ROUND(arg3[1]);
  iVal4 = local_14 + *(int32_t *)(arg1 + 0xde4);
  local_14 = (int32_t)(int64_t)ROUND(arg3[2]);
  iVal5 = local_14 + *(int32_t *)(arg1 + 0xde8);
  local_14 = (int32_t)(int64_t)ROUND(arg4);
  uVal3 = DynCube_CellSize(iVal7 - local_14,iVal4 - local_14,iVal5 - local_14,local_14 + iVal7,
                           local_14 + iVal4,iVal5 + local_14);
  *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)arg3;
  *(uint32_t *)(arg2 + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
  *(uint32_t *)(arg2 + 0x28) = *(uint32_t *)(arg3 + 1);
  *(uint32_t *)(arg2 + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
  *(uint32_t *)(arg2 + 0x30) = *(uint32_t *)(arg3 + 2);
  *(uint32_t *)(arg2 + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
  *(float *)(arg2 + 0x44) = arg4;
  *(uint16_t *)(arg2 + 0x5c) = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(arg2 + 0x1c) * 0x18];
  *(uint32_t *)(arg2 + 0x60) = 0;
  DynCube_Insert(arg1,uVal2,arg2,uVal3,iVal7,iVal4,iVal5);
  iVal4 = 0;
  iVal5 = 0xfe;
  sPtr6 = (int16_t *)(arg1 + 0x118 + iVal1 * 0x1fc);
  do {
    *sPtr6 = *sPtr6 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(arg2 + 0x1c) + iVal4] != 0);
    sPtr6 = sPtr6 + 1;
    iVal4 = iVal4 + 0x180;
    iVal5 = iVal5 + -1;
  } while (iVal5 != 0);
  return;
}
