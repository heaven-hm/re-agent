/*
 * Project I.G.I. (2000) - decompiled function 004F3D30
 *
 * Name      : AnimTask_SaveState
 * Module    : anim
 * Signature : uint32_t AnimTask_SaveState(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimTask_SaveState(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t ** uPtrPtr5;
  uint32_t * uPtr6;
  uint32_t * stackPtrArr_14 [5];

  iVal1 = Task_FindById(*(uint32_t *)(arg1 + 0x2014c));
  uPtr6 = (uint32_t *)*arg2;
  uPtrPtr5 = stackPtrArr_14;
  for (iVal3 = 5; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtrPtr5 = (uint32_t *)*arg2;
    arg2 = arg2 + 1;
    uPtrPtr5 = uPtrPtr5 + 1;
  }
  stackPtrArr_14[0] = uPtr6 + 0x3a;
  uPtr4 = (uint32_t *)(arg1 + 0x6c);
  for (iVal3 = 0x3a; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  if (iVal1 != 0) {
    uVal2 = Vehicle_GetSaveEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                (iVal1,stackPtrArr_14);
    }
  }
  return;
}
