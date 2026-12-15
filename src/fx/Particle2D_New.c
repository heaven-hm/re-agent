/*
 * Project I.G.I. (2000) - decompiled function 004FDF00
 *
 * Name      : Particle2D_New
 * Module    : fx
 * Signature : int32_t Particle2D_New(uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t Particle2D_New(uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVal1 = Task_New(arg1,globalData_0054e568,0);
  DynCubeObj_ClearRenderData(iVal1);
  DynCube_Add(arg2,iVal1,&local_18,0x45800000,2);
  *(uint32_t *)(iVal1 + 0xf8) = arg12;
  *(uint32_t *)(iVal1 + 0xb8) = arg2;
  *(uint32_t *)(iVal1 + 0xc4) = *arg4;
  *(uint32_t *)(iVal1 + 200) = arg4[1];
  *(uint32_t *)(iVal1 + 0xcc) = arg4[2];
  *(uint32_t *)(iVal1 + 0xd0) = *arg5;
  *(uint32_t *)(iVal1 + 0xd4) = arg5[1];
  *(uint32_t *)(iVal1 + 0xd8) = arg5[2];
  *(uint32_t *)(iVal1 + 0xbc) = *arg6;
  *(uint32_t *)(iVal1 + 0xc0) = arg6[1];
  *(uint32_t *)(iVal1 + 0xe0) = arg7;
  *(uint32_t *)(iVal1 + 0xf4) = arg9;
  *(uint32_t *)(iVal1 + 0xe8) = arg8 | 0x40000;
  *(uint32_t *)(iVal1 + 0xe4) = arg10;
  *(uint8_t *)(iVal1 + 0xfc) = 0;
  *(int32_t *)(iVal1 + 0x80) = arg3;
  if (*(int32_t *)(arg3 + 0xc) != 0) {
    *(uint8_t *)(iVal1 + 0xfc) = 1;
  }
  *(uint32_t *)(iVal1 + 0xdc) = arg11;
  *(uint32_t *)(iVal1 + 0xec) = arg13;
  Mem_PushMode(1);
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) * 0x58,4);
  *(uint32_t *)(iVal1 + 0x68) = uVal2;
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) << 2,4);
  *(uint32_t *)(iVal1 + 0x6c) = uVal2;
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) << 2,4);
  *(uint32_t *)(iVal1 + 0x7c) = uVal2;
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) * 0x70,4);
  *(uint32_t *)(iVal1 + 0x70) = uVal2;
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) * 0x18,4);
  *(uint32_t *)(iVal1 + 0x74) = uVal2;
  uVal2 = Mem_Alloc(*(int32_t *)(iVal1 + 0xf8) * 0x18,4);
  *(uint32_t *)(iVal1 + 0x78) = uVal2;
  Mem_PopMode();
  iVal3 = 0;
  if (0 < *(int32_t *)(iVal1 + 0xf8)) {
    iVal4 = 0;
    do {
      iVal5 = iVal4 + *(int32_t *)(iVal1 + 0x68);
      iVal4 = iVal4 + 0x58;
      *(int32_t *)(*(int32_t *)(iVal1 + 0x6c) + iVal3 * 4) = iVal5;
      iVal3 = iVal3 + 1;
    } while (iVal3 < *(int32_t *)(iVal1 + 0xf8));
  }
  globalData_00a7a4d0 = globalData_00a7a4d0 + 0x100 + *(int32_t *)(iVal1 + 0xf8) * 0x58;
  if (globalData_00a7a4d4 <= globalData_00a7a4d0) {
    globalData_00a7a4d4 = globalData_00a7a4d0;
  }
  return iVal1;
}
