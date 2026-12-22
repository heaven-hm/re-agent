/*
 * Project I.G.I. (2000) - decompiled function 004883C0
 *
 * Name      : GuardTemplate_New
 * Module    : ai
 * Signature : GuardTemplate * GuardTemplate_New(GuardTemplate * guardTemplate, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

GuardTemplate * GuardTemplate_New(GuardTemplate * guardTemplate, Task * task2)
{
  rt_native_method_enter(0x004883C0u, "GuardTemplate_New", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(guardTemplate)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  int32_t parent = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((guardTemplate)))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t * alloc;
  uint32_t uintValue2;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x2c,4))));
  alloc[10] = 0;
  alloc[9] = 0;
  uintValue2 = Task_GetId(((Task *)igi_ptr((uintptr_t)((task)))));
  alloc[8] = uintValue2;
  *((uint16_t *)igi_ptr((uintptr_t)((alloc + 7)))) = *((uint16_t *)igi_ptr((uintptr_t)((task + 0x1c))));
  alloc[5] = parent;
  alloc[1] = 0;
  *alloc = 0;
  alloc[2] = alloc + 3;
  alloc[4] = alloc + 2;
  alloc[3] = 0;
  if (parent != 0) {
    List_AddTail(((List *)igi_ptr((uintptr_t)((parent + 8)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  }
  return ((GuardTemplate *)igi_ptr((uintptr_t)((alloc))));

}
