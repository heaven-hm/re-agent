/*
 * Project I.G.I. (2000) - decompiled function 004015F0
 *
 * Name      : Task_Delete
 * Module    : qtask
 * Signature : void Task_Delete(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_Delete(Task * task2)
{
  uint32_t * task = (uint32_t *)igi_ptr((uintptr_t)(task2));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint32_t uintValue7;
  int32_t entryOffset;

  globalData_00567c58 = globalData_00567c58 + -1;
  intValue3 = 0;
  if (0 < globalData_00afa7e0) {
    ptrVal6 = &globalData_00afa6e0;
    do {
      if ((uint32_t *)*ptrVal6 == task) {
        ptrVal6 = (int32_t *)*task;
        if (ptrVal6 == (int32_t *)0x0) {
          uintValue7 = 0;
        }
        else {
          uintValue7 = -(uint32_t)(*ptrVal6 != 0) & (uint32_t)ptrVal6;
        }
        (&globalData_00afa6e0)[intValue3] = uintValue7;
        break;
      }
      intValue3 = intValue3 + 1;
      ptrVal6 = ptrVal6 + 1;
    } while (intValue3 < globalData_00afa7e0);
  }
  if (*(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)task[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)task[7] * 4))(task);
  }
  uintValue7 = task[4];
  for (uintValue2 = *(uint32_t *)(task[4] + 4); uintValue2 != 0; uintValue2 = *(uint32_t *)(uintValue2 + 4)) {
    ((uint32_t (*)())Task_Delete)(uintValue7);
    uintValue7 = uintValue2;
  }
  if (*(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)task[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)task[7] * 4))(task);
  }
  intValue3 = globalData_00567c40;
  if ((task[6] != 0) && (entryOffset = 0, 0 < globalData_00567c40)) {
    do {
      intValue4 = *(int32_t *)(globalData_00567c3c + entryOffset * 4) * globalData_00567c48;
      if (*(uint32_t **)(intValue4 + globalData_00567c38) == task) {
        *(uint32_t *)(intValue4 + globalData_00567c38) = 0;
      }
      entryOffset = entryOffset + 1;
    } while (entryOffset < intValue3);
  }
  Task_Unlink((Task *)(uintptr_t)(task));
  if (*(char *)igi_ptr((uintptr_t)((intptr_t)task + 0x1e)) == '\0') {
    Mem_Free((void *)(uintptr_t)(task));
  }
  else {
    entryOffset = (uint32_t)(uint16_t)task[7] * 0x30;
    intValue3 = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)(&globalData_00af5f00 + entryOffset) + (intptr_t)task));
    *(int32_t *)(&globalData_00af5ef4 + entryOffset) = *(int32_t *)(&globalData_00af5ef4 + entryOffset) + -1;
    entryOffset = (uint32_t)(uint16_t)task[7] * 0x30;
    if (intValue3 != *(int32_t *)(&globalData_00af5ef4 + entryOffset)) {
      intValue4 = *(int32_t *)(&globalData_00af5ef0 + entryOffset);
      uintValue1 = *(uint32_t *)(intValue4 + intValue3 * 4);
      intValue5 = *(int32_t *)(intValue4 + *(int32_t *)(&globalData_00af5ef4 + entryOffset) * 4) *
              *(int32_t *)(&globalData_00af5efc + entryOffset) + *(int32_t *)(&globalData_00af5eec + entryOffset);
      entryOffset = *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + entryOffset) + intValue5);
      *(uint32_t *)(intValue4 + intValue3 * 4) = *(uint32_t *)(intValue4 + entryOffset * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00af5ef0 + (uint32_t)(uint16_t)task[7] * 0x30) + entryOffset * 4) = uintValue1
      ;
      *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + (uint32_t)(uint16_t)task[7] * 0x30) + intValue5) = intValue3;
      return;
    }
  }
  return;

}
