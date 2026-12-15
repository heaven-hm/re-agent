/*
 * Project I.G.I. (2000) - decompiled function 004C7350
 *
 * Name      : DynCube_AddBox
 * Module    : object
 * Signature : uint32_t DynCube_AddBox(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5, uint32_t arg6)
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

uint32_t DynCube_AddBox(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5, uint32_t arg6)
{
  uint16_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t iVal15;
  int32_t iVal16;
  int32_t iVal17;
  uint32_t uVal18;
  uint32_t uVal19;
  int32_t iVal20;
  int32_t iVal21;
  int16_t * sPtr22;
  int32_t local_2c;

  iVal17 = DynCube_GetTree(arg6,*(uint16_t *)(arg2 + 0x1c));
  uVal18 = DynCube_GetRoot(arg1,iVal17);
  local_2c = (int32_t)(int64_t)ROUND(*arg3);
  iVal9 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg3[1]);
  iVal10 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg3[2]);
  iVal11 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(*arg4);
  iVal12 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg4[1]);
  iVal13 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg4[2]);
  iVal14 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(*arg5);
  iVal15 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg5[1]);
  iVal16 = local_2c;
  local_2c = (int32_t)(int64_t)ROUND(arg5[2]);
  iVal20 = *(int32_t *)(arg1 + 0xde0);
  iVal21 = *(int32_t *)(arg1 + 0xde4);
  iVal2 = *(int32_t *)(arg1 + 0xde8);
  iVal3 = *(int32_t *)(arg1 + 0xde0);
  iVal4 = *(int32_t *)(arg1 + 0xde4);
  iVal5 = *(int32_t *)(arg1 + 0xde8);
  iVal6 = *(int32_t *)(arg1 + 0xde0);
  iVal7 = *(int32_t *)(arg1 + 0xde4);
  iVal8 = *(int32_t *)(arg1 + 0xde8);
  *(uint32_t *)(arg2 + 0x20) = *(uint32_t *)arg3;
  *(uint32_t *)(arg2 + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
  *(uint32_t *)(arg2 + 0x28) = *(uint32_t *)(arg3 + 1);
  *(uint32_t *)(arg2 + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
  *(uint32_t *)(arg2 + 0x30) = *(uint32_t *)(arg3 + 2);
  *(uint32_t *)(arg2 + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
  *(uint32_t *)(arg2 + 0x44) = 0;
  uVal1 = (&globalData_00af5f08)[(uint32_t)*(uint16_t *)(arg2 + 0x1c) * 0x18];
  *(uint32_t *)(arg2 + 0x60) = 0;
  *(uint16_t *)(arg2 + 0x5c) = uVal1;
  uVal19 = DynCube_CellSize(iVal12 + iVal3,iVal13 + iVal4,iVal14 + iVal5,iVal15 + iVal6 + -1,
                            iVal16 + iVal7 + -1,local_2c + iVal8 + -1);
  DynCube_Insert(arg1,uVal18,arg2,uVal19,iVal9 + iVal20,iVal10 + iVal21,iVal11 + iVal2);
  iVal20 = 0;
  sPtr22 = (int16_t *)(arg1 + 0x118 + iVal17 * 0x1fc);
  iVal21 = 0xfe;
  do {
    *sPtr22 = *sPtr22 + (uint16_t)((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(arg2 + 0x1c) + iVal20] != 0)
    ;
    sPtr22 = sPtr22 + 1;
    iVal20 = iVal20 + 0x180;
    iVal21 = iVal21 + -1;
  } while (iVal21 != 0);
  return;
}
