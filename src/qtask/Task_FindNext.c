/*
 * Project I.G.I. (2000) - decompiled function 00401C40
 *
 * Name      : Task_FindNext
 * Module    : qtask
 * Signature : Task * Task_FindNext(Task * task2, uint16_t task_type)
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

Task * Task_FindNext(Task * task2, uint16_t task_type)
{
  rt_native_method_enter(0x00401C40u, "Task_FindNext", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))), (uint64_t)(uint32_t)(task_type));
  int32_t * task = (int32_t *)igi_ptr((uintptr_t)(task2));
  int32_t type = (int32_t)(task_type);
  int32_t intValue1;

  task = ((int32_t *)igi_ptr((uintptr_t)(*task)));
  if (task != (int32_t *)0x0) {
    intValue1 = *task;
    while (intValue1 != 0) {
      if (task == (int32_t *)0x0) {
        return (Task *)((int32_t *)0x0);
      }
      if ((int16_t)task[7] == type) {
        return ((Task *)igi_ptr((uintptr_t)((task))));
      }
      task = ((int32_t *)igi_ptr((uintptr_t)(*task)));
      if (task == (int32_t *)0x0) {
        return (Task *)((int32_t *)0x0);
      }
      intValue1 = *task;
    }
  }
  return (Task *)((int32_t *)0x0);

}
