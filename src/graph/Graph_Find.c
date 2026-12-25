/*
 * Project I.G.I. (2000) - decompiled function 004F9290
 *
 * Name      : Graph_Find
 * Module    : graph
 * Signature : Graph * Graph_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

Graph * Graph_Find(int intValue)
{
  rt_native_method_enter(0x004F9290u, "Graph_Find", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  uint32_t node;
  uint32_t next;
  uint32_t reference;
  uint32_t task;
  int32_t task_id;
  uint32_t assigned;

  if (itemId != -1) {
    node = globalData_00a77248;
    next = *(uint32_t *)igi_ptr((uintptr_t)node);
    while (next != 0) {
      reference = *(uint32_t *)igi_ptr((uintptr_t)(node + 8));
      if (reference != 0) {
        task = *(uint32_t *)igi_ptr((uintptr_t)reference);
        task_id = *(int32_t *)igi_ptr((uintptr_t)(task + 0x50));
        if (task_id == -1) {
          assigned = (uint32_t)Task_GetId((Task *)igi_ptr((uintptr_t)task));
          *(uint32_t *)igi_ptr((uintptr_t)(task + 0x50)) = assigned;
          task_id = (int32_t)assigned;
        }
        if (itemId == task_id) {
          return (Graph *)igi_ptr((uintptr_t)task);
        }
      }
      node = next;
      next = *(uint32_t *)igi_ptr((uintptr_t)node);
    }
  }
  return ((Graph *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
}
