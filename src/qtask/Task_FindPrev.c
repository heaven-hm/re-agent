/*
 * Project I.G.I. (2000) - decompiled function 00401C80
 *
 * Name      : Task_FindPrev
 * Module    : qtask
 * Signature : Task * Task_FindPrev(Task * task2, uint16_t task_type)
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

Task * Task_FindPrev(Task * task2, uint16_t task_type)
{
  rt_native_method_enter(0x00401C80u, "Task_FindPrev", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))), (uint64_t)(uint32_t)(task_type));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t type = (int32_t)(task_type);
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 4))));
  if (intValue1 != 0) {
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 4))));
    while (intValue2 != 0) {
      if (intValue1 == 0) {
        return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
      }
      if (*((int16_t *)igi_ptr((uintptr_t)((intValue1 + 0x1c)))) == type) {
        return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(intValue1)))));
      }
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 4))));
      if (intValue1 == 0) {
        return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
      }
      intValue2 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 4))));
    }
  }
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
