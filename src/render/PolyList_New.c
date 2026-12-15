/*
 * Project I.G.I. (2000) - decompiled function 0049A450
 *
 * Name      : PolyList_New
 * Module    : render
 * Signature : int32_t PolyList_New(uint32_t arg1, int32_t arg2, uint32_t *arg3, uint32_t *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t PolyList_New(uint32_t arg1, int32_t arg2, uint32_t *arg3, uint32_t *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  iVal1 = Task_New(arg2,globalData_00543c64,0);
  *(uint32_t *)(iVal1 + 0x68) = arg1;
  *(uint32_t *)(iVal1 + 0x6c) = arg5;
  *(uint32_t *)(iVal1 + 0x9c) = arg6;
  *(uint32_t *)(iVal1 + 0xa0) = arg7;
  *(int32_t *)(iVal1 + 0xa8) = arg8;
  *(uint32_t *)(iVal1 + 0xa4) = arg9;
  *(uint32_t *)(iVal1 + 0xb0) = arg10;
  *(uint32_t *)(iVal1 + 0xac) = arg11;
  *(uint32_t *)(iVal1 + 0x98) = 0;
  if (arg2 == 0) {
    *(uint32_t *)(iVal1 + 0xb4) = 0;
  }
  else {
    uVal2 = TaskRef_Add(arg2);
    *(uint32_t *)(iVal1 + 0xb4) = uVal2;
  }
  uPtr4 = (uint32_t *)(iVal1 + 0x20);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *arg3;
    arg3 = arg3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr4 = (uint32_t *)(iVal1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *arg4;
    arg4 = arg4 + 1;
    uPtr4 = uPtr4 + 1;
  }
  if (arg8 != 0) {
    DynCube_ListAdd(arg1,iVal1,0);
  }
  return iVal1;
}
