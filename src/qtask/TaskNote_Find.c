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
  rt_native_method_enter(0x004F11A0u, "TaskNote_Find", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t hash = (int32_t)TaskRef_Hash((uint32_t)task);
  uint32_t slot_address = 0x00A70CA8u + (uint32_t)(hash * 12);
  uint32_t node_address = *((uint32_t *)igi_ptr((uintptr_t)(slot_address)));
  uint32_t next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));

  while (next_address != 0) {
    uint32_t task_field_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address + 8)));
    uint32_t note_task = *((uint32_t *)igi_ptr((uintptr_t)(task_field_address)));
    if (note_task == 0) {
      TaskNote_Free((TaskNote *)igi_ptr((uintptr_t)(node_address)));
    } else if (note_task == (uint32_t)task) {
      return (TaskNote *)igi_ptr((uintptr_t)(node_address));
    }
    node_address = next_address;
    next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  }
  return (TaskNote *)0;
}
