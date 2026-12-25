/*
 * Project I.G.I. (2000) - decompiled function 004F1110
 *
 * Name      : Level_ClearTaskIdTree
 * Module    : core
 * Signature : void Level_ClearTaskIdTree(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_ClearTaskIdTree(Task * task2)
{
  rt_native_method_enter(0x004F1110u, "Level_ClearTaskIdTree", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  uint32_t task_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t task_id = Task_GetId((Task *)igi_ptr((uintptr_t)(task_address)));
  if (task_id >= 0) {
    Level_ClearTaskId((int)(task_id));
  }
  uint32_t child_address = *((uint32_t *)igi_ptr((uintptr_t)(task_address + 8u)));
  while (child_address != 0u && *((uint32_t *)igi_ptr((uintptr_t)(child_address))) != 0u) {
    Level_ClearTaskIdTree((Task *)igi_ptr((uintptr_t)(child_address)));
    child_address = *((uint32_t *)igi_ptr((uintptr_t)(child_address)));
  }
  return;
}
