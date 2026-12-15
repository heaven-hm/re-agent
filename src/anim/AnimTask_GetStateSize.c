/*
 * Project I.G.I. (2000) - decompiled function 004F3CA0
 *
 * Name      : AnimTask_GetStateSize
 * Module    : anim
 * Signature : uint32_t AnimTask_GetStateSize(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimTask_GetStateSize(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = Task_FindById(*(uint32_t *)(arg1 + 0x2014c));
  if (iVal1 == 0) {
    *arg2 = 0xe8;
    return;
  }
  uVal2 = Vehicle_GetStateSizeEvent();
  if ((&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] == 0) {
    *arg2 = 0xe8;
    return;
  }
  uVal2 = Vehicle_GetStateSizeEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
            (iVal1,arg2);
  *arg2 = *arg2 + 0xe8;
  return;
}
