/*
 * Project I.G.I. (2000) - decompiled function 00401E70
 *
 * Name      : Task_BroadcastType
 * Module    : qtask
 * Signature : void Task_BroadcastType(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

void Task_BroadcastType(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;

  (&globalData_00afa6e0)[globalData_00afa7e0] = parameter1;
  globalData_00afa7e0 = globalData_00afa7e0 + 1;
  if ((*(uint16_t *)(parameter1 + 0x1c) == (uint16_t)parameter3) &&
     ((CodePointer *)(&globalData_00a96ae0)[(parameter2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(&globalData_00a96ae0)[(parameter2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
              (parameter1,parameter4);
  }
  if ((parameter1 == *(int32_t *)(&globalData_00afa6dc + globalData_00afa7e0 * 4)) &&
     (unsignedPointer1 = *(uint32_t **)(parameter1 + 8), *unsignedPointer1 != 0)) {
    while (unsignedPointer1 != (uint32_t *)0x0) {
      pointerValue2 = (int32_t *)*unsignedPointer1;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      Task_BroadcastType(unsignedPointer1,parameter2,parameter3,parameter4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer1 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    }
  }
  globalData_00afa7e0 = globalData_00afa7e0 + -1;
  return;
}
