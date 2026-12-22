/*
 * Project I.G.I. (2000) - decompiled function 004F11A0
 *
 * Name      : TaskNote_Find
 * Module    : qtask
 * Signature : TaskNote * TaskNote_Find(Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

TaskNote * TaskNote_Find(Task * task2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = TaskRef_Hash(task);
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a70ca8)[intValue3 * 3])));
  uintPtr2 = *((uint32_t **)igi_ptr((uintptr_t)((&globalData_00a70ca8)[intValue3 * 3])));
  do {
    if (uintPtr2 == (uint32_t *)0x0) {
      return (TaskNote *)((uint32_t *)0x0);
    }
    if (*((int32_t *)igi_ptr((uintptr_t)(uintPtr1[2]))) == 0) {
      TaskNote_Free((TaskNote *)(uintptr_t)(uintPtr1));
    }
    else if (*((int32_t *)igi_ptr((uintptr_t)(uintPtr1[2]))) == task) {
      return (TaskNote *)(uintPtr1);
    }
    uintPtr1 = uintPtr2;
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
  } while( true );

}
