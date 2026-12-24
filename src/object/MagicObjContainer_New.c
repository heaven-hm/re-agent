/*
 * Project I.G.I. (2000) - decompiled function 004E0930
 *
 * Name      : MagicObjContainer_New
 * Module    : object
 * Signature : Task * MagicObjContainer_New(Task * task, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

Task * MagicObjContainer_New(Task * task, void * dataPtr)
{
  rt_native_method_enter(0x004E0930u, "MagicObjContainer_New", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  uint32_t owner = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t new_task;

  new_task = Task_New(parent,globalData_00a5e364,0);
  *((uint32_t *)igi_ptr((uintptr_t)((new_task + 0x20)))) = owner;
  return ((Task *)igi_ptr((uintptr_t)(new_task)));

}
