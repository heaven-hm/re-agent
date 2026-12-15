/*
 * Project I.G.I. (2000) - decompiled function 00401E70
 *
 * Name      : Task_BroadcastType
 * Module    : qtask
 * Signature : uint32_t Task_BroadcastType(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_BroadcastType(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  uint32_t uVal3;

  (&globalData_00afa6e0)[globalData_00afa7e0] = arg1;
  globalData_00afa7e0 = globalData_00afa7e0 + 1;
  if ((*(uint16_t *)(arg1 + 0x1c) == (uint16_t)arg3) &&
     ((CodePointer *)(&globalData_00a96ae0)[(arg2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(&globalData_00a96ae0)[(arg2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
              (arg1,arg4);
  }
  if ((arg1 == *(int32_t *)(&globalData_00afa6dc + globalData_00afa7e0 * 4)) &&
     (uPtr1 = *(uint32_t **)(arg1 + 8), *uPtr1 != 0)) {
    while (uPtr1 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uPtr1;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      ((uint32_t (*)())Task_BroadcastType)(uPtr1,arg2,arg3,arg4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr1 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  globalData_00afa7e0 = globalData_00afa7e0 + -1;
  return;
}
