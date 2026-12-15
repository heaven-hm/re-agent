/*
 * Project I.G.I. (2000) - decompiled function 00452C60
 *
 * Name      : NodeGrid_Acquire
 * Module    : nodegrid
 * Signature : int32_t * NodeGrid_Acquire(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

int32_t * NodeGrid_Acquire(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t local_8;

  ptrVal2 = (int32_t *)NodeGrid_Find(*(uint32_t *)(arg1 + 0x50),arg2);
  ptrVal1 = globalData_0058a9e8;
  if (ptrVal2 != (int32_t *)0x0) {
label_00452cf9:
    ptrVal2[4] = ptrVal2[4] + 1;
    NodeGrid_Stamp(ptrVal2,arg3,arg4,1);
    return ptrVal2;
  }
  if (*globalData_0058a9e8 != 0) {
    List_Remove(globalData_0058a9e8);
    ptrVal1[1] = 0;
    *ptrVal1 = 0;
    List_AddTail(&globalData_0057d768,ptrVal1);
    iVal3 = Graph_GetNode(arg1,arg2);
    ptrVal1[4] = 0;
    ptrVal1[2] = *(int32_t *)(arg1 + 0x50);
    ptrVal1[3] = arg2;
    local_8 = (int32_t)(int64_t)ROUND(*(float *)(iVal3 + 0x28) * 0.5);
    ptrVal1[5] = local_8;
    local_8 = (int32_t)(int64_t)ROUND(*(float *)(iVal3 + 0x28) * 0.5);
    ptrVal1[6] = local_8;
    ptrVal2 = ptrVal1;
    if (ptrVal1 != (int32_t *)0x0) goto label_00452cf9;
  }
  return (int32_t *)0x0;
}
