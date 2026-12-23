/*
 * Project I.G.I. (2000) - decompiled function 00401E70
 *
 * Name      : Task_BroadcastType
 * Module    : qtask
 * Signature : void Task_BroadcastType(Task * task2, uint8_t byteValue, uint16_t uint16Value, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_BroadcastType(Task * task2, uint8_t byteValue, uint16_t uint16Value, void * dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t slot = (uint32_t)(byteValue);
  uint32_t type = (uint32_t)(uint16Value);
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  uint32_t uintValue3;

  (&globalData_00afa6e0)[globalData_00afa7e0] = task;
  globalData_00afa7e0 = globalData_00afa7e0 + 1;
  if ((*(uint16_t *)(task + 0x1c) == (uint16_t)type) &&
     ((CodePointer *)(&globalData_00a96ae0)[(slot & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)] !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(&globalData_00a96ae0)[(slot & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])
              (task,arg);
  }
  if ((task == *(int32_t *)(&globalData_00afa6dc + globalData_00afa7e0 * 4)) &&
     (uintPtr1 = *(uint32_t **)(task + 8), *uintPtr1 != 0)) {
    while (uintPtr1 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uintPtr1;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      ((uint32_t (*)())Task_BroadcastType)(uintPtr1,slot,type,arg);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr1 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  globalData_00afa7e0 = globalData_00afa7e0 + -1;
  return;

}
