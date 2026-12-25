/*
 * Project I.G.I. (2000) - decompiled function 00401BE0
 *
 * Name      : Task_FindChild
 * Module    : qtask
 * Signature : Task * Task_FindChild(Task * task2, uint16_t uint16Value)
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

Task * Task_FindChild(Task * task2, uint16_t uint16Value)
{
  rt_native_method_enter(0x00401BE0u, "Task_FindChild", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)(uint16Value));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t type = (int32_t)(uint16Value);
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  uintPtr1 = (uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(task + 8)))));
  uintPtr2 = (uint32_t *)igi_ptr((uintptr_t)(*uintPtr1));
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      return (Task *)((uint32_t *)0x0);
    }
    if (*((int16_t *)igi_ptr((uintptr_t)((uintPtr1 + 7)))) == type) break;
    uintPtr1 = uintPtr2;
    uintPtr2 = (uint32_t *)igi_ptr((uintptr_t)(*uintPtr2));
  }
  return ((Task *)igi_ptr((uintptr_t)((uintPtr1))));

}
