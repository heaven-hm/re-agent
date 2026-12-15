/*
 * Project I.G.I. (2000) - decompiled function 00498960
 *
 * Name      : Rain_New
 * Module    : fx
 * Signature : int32_t Rain_New(uint32_t arg1, uint32_t arg2, int32_t arg3, double arg4, double arg5)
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

int32_t Rain_New(uint32_t arg1, uint32_t arg2, int32_t arg3, double arg4, double arg5)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal1 = Task_New(0,globalData_00c311c0,0);
  *(uint32_t *)(iVal1 + 0xe3c) = 0;
  *(uint32_t *)(iVal1 + 0x564c) = 0;
  DynCube_ListAdd(arg1,iVal1,0);
  *(uint32_t *)(iVal1 + 0x68) = arg1;
  *(uint32_t *)(iVal1 + 0x5650) = (uint32_t)(arg3 == 0);
  *(uint32_t *)(iVal1 + 0x5654) = arg2;
  *(uint32_t *)(iVal1 + 0x56a8) = 0;
  *(uint32_t *)(iVal1 + 0x5648) = 0;
  uPtr2 = (uint32_t *)(iVal1 + 0xe5c);
  iVal3 = 0x240;
  do {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 8;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(double *)(iVal1 + 0x56a0) = (double)arg4;
  *(double *)(iVal1 + 0x5698) = (double)(arg4 + arg5);
  Rain_SetAlpha(iVal1,0x3ea00000);
  local_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  local_10 = 0x10;
  local_4 = 0x780;
  local_8 = 0x142;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,&local_10,iVal1 + 0x56cc,0);
  *(uint8_t *)(iVal1 + 0x56ad) = 0;
  globalData_006e5bd0 = iVal1;
  return iVal1;
}
