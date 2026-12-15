/*
 * Project I.G.I. (2000) - decompiled function 004DA0A0
 *
 * Name      : HazeLayer_Set
 * Module    : fx
 * Signature : uint32_t HazeLayer_Set(int32_t arg1, double *arg2, double *arg3, uint32_t *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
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

uint32_t HazeLayer_Set(int32_t arg1, double *arg2, double *arg3, uint32_t *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  double local_20;
  double local_18;
  double local_10;

  *(uint32_t *)(arg1 + 0x6c) = arg5;
  if (arg4 == (uint32_t *)0x0) {
    *(uint32_t *)(arg1 + 0x80) = 0;
    *(uint32_t *)(arg1 + 0x84) = 0;
    *(uint32_t *)(arg1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(arg1 + 0x80) = *arg4;
    *(uint32_t *)(arg1 + 0x84) = arg4[1];
    *(uint32_t *)(arg1 + 0x88) = arg4[2];
  }
  *(uint32_t *)(arg1 + 0x70) = arg6;
  *(uint32_t *)(arg1 + 0x74) = arg7;
  *(uint32_t *)(arg1 + 0x78) = arg8;
  *(uint32_t *)(arg1 + 0x7c) = arg9;
  local_20 = (*arg3 - *arg2) * 0.5 + *arg2;
  local_18 = (arg3[1] - arg2[1]) * 0.5 + arg2[1];
  local_10 = (arg3[2] - arg2[2]) * 0.5 + arg2[2];
  DynCube_MoveBox(*(uint32_t *)(arg1 + 0x68),arg1,&local_20,arg2,arg3);
  return;
}
