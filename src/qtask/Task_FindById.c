/*
 * Project I.G.I. (2000) - decompiled function 004F1030
 *
 * Name      : Task_FindById
 * Module    : qtask
 * Signature : Task * Task_FindById(int intValue)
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

#define TASK_TABLE_BASE 0x00A71890u
#define TASK_ID_MAX 0xFFFu

Task * Task_FindById(int intValue)
{
  rt_native_method_enter(0x004F1030u, "Task_FindById", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  uint32_t *taskTable = (uint32_t *)igi_ptr((uintptr_t)(TASK_TABLE_BASE));

  if (itemId < 0 || TASK_ID_MAX < itemId || taskTable[itemId] == 0) {
    return (Task *)igi_ptr((uintptr_t)(igi_guest_ptr(0)));
  }
  /* The table holds the guest address of a task; return its first word
   * resolved back to a guest pointer. */
  uint32_t taskAddr = taskTable[itemId];
  uint32_t firstWord = *((uint32_t *)igi_ptr((uintptr_t)(taskAddr)));
  return (Task *)igi_ptr((uintptr_t)(igi_guest_ptr(firstWord)));
}
