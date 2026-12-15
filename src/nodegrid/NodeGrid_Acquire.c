/*
 * Project I.G.I. (2000) - decompiled function 00452C60
 *
 * Name      : NodeGrid_Acquire
 * Module    : nodegrid
 * Signature : int32_t * NodeGrid_Acquire(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

int32_t * NodeGrid_Acquire(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t localValue_8;

  pointerValue2 = (int32_t *)NodeGrid_Find(*(uint32_t *)(parameter1 + 0x50),parameter2);
  pointerValue1 = globalData_0058a9e8;
  if (pointerValue2 != (int32_t *)0x0) {
label_00452cf9:
    pointerValue2[4] = pointerValue2[4] + 1;
    NodeGrid_Stamp(pointerValue2,parameter3,parameter4,1);
    return pointerValue2;
  }
  if (*globalData_0058a9e8 != 0) {
    List_Remove(globalData_0058a9e8);
    pointerValue1[1] = 0;
    *pointerValue1 = 0;
    List_AddTail(&globalData_0057d768,pointerValue1);
    integerValue3 = Graph_GetNode(parameter1,parameter2);
    pointerValue1[4] = 0;
    pointerValue1[2] = *(int32_t *)(parameter1 + 0x50);
    pointerValue1[3] = parameter2;
    localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue3 + 0x28) * 0.5);
    pointerValue1[5] = localValue_8;
    localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue3 + 0x28) * 0.5);
    pointerValue1[6] = localValue_8;
    pointerValue2 = pointerValue1;
    if (pointerValue1 != (int32_t *)0x0) goto label_00452cf9;
  }
  return (int32_t *)0x0;
}
