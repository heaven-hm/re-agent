/*
 * Project I.G.I. (2000) - decompiled function 00401CC0
 *
 * Name      : Task_FindAncestor
 * Module    : qtask
 * Signature : Task * Task_FindAncestor(Task * arg1, uint16_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

Task * Task_FindAncestor(Task * arg1, uint16_t arg2)
{
  rt_native_method_enter(0x00401CC0u, "Task_FindAncestor", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)(arg2));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t type = (uint32_t)(arg2);
  int32_t intValue1;
  char charValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0x14))));
  while ((intValue1 != 0 &&
         (charValue2 = TaskType_IsA((uint16_t)(*((uint16_t *)igi_ptr((uintptr_t)((intValue1 + 0x1c))))), (uint16_t)(type)), charValue2 == '\0'))) {
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x14))));
  }
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(intValue1)))));

}
