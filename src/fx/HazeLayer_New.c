/*
 * Project I.G.I. (2000) - decompiled function 004D9FC0
 *
 * Name      : HazeLayer_New
 * Module    : fx
 * Signature : int32_t HazeLayer_New(double *arg1, double *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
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

int32_t HazeLayer_New(double *arg1, double *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
  int32_t iVal1;
  double local_20;
  double local_18;
  double local_10;

  iVal1 = Task_New(0,globalData_00a5e304,0);
  *(uint32_t *)(iVal1 + 0x6c) = arg4;
  if (arg3 == (uint32_t *)0x0) {
    *(uint32_t *)(iVal1 + 0x80) = 0;
    *(uint32_t *)(iVal1 + 0x84) = 0;
    *(uint32_t *)(iVal1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(iVal1 + 0x80) = *arg3;
    *(uint32_t *)(iVal1 + 0x84) = arg3[1];
    *(uint32_t *)(iVal1 + 0x88) = arg3[2];
  }
  *(uint32_t *)(iVal1 + 0x70) = arg5;
  *(uint32_t *)(iVal1 + 0x78) = arg7;
  *(uint32_t *)(iVal1 + 0x74) = arg6;
  *(uint32_t *)(iVal1 + 0x7c) = arg8;
  *(uint32_t *)(iVal1 + 0x68) = globalData_00a44344;
  *(uint32_t *)(iVal1 + 0x8c) = 0;
  local_20 = (*arg2 - *arg1) * 0.5 + *arg1;
  local_18 = (arg2[1] - arg1[1]) * 0.5 + arg1[1];
  local_10 = (arg2[2] - arg1[2]) * 0.5 + arg1[2];
  DynCube_AddBox(*(uint32_t *)(iVal1 + 0x68),iVal1,&local_20,arg1,arg2,4);
  return iVal1;
}
