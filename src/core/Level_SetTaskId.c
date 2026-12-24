/*
 * Project I.G.I. (2000) - decompiled function 004F1090
 *
 * Name      : Level_SetTaskId
 * Module    : core
 * Signature : void Level_SetTaskId(int intValue, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_SetTaskId(int intValue, Task * task2)
{
  rt_native_method_enter(0x004F1090u, "Level_SetTaskId", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  int32_t itemId = (int32_t)(intValue);
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t * ptrVal1;
  uint32_t uintValue2;

  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((&globalData_00a71890)[itemId])));
  if (ptrVal1 != (int32_t *)0x0) {
    if (*ptrVal1 != 0) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_LevelQTaskID_d_already_defined_0054e0a0)))), itemId);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((ptrVal1)))));
  }
  uintValue2 = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((task)))));
  (&globalData_00a71890)[itemId] = uintValue2;
  return;

}
