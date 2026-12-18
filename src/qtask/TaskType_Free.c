/*
 * Project I.G.I. (2000) - decompiled function 00401A20
 *
 * Name      : TaskType_Free
 * Module    : qtask
 * Signature : void TaskType_Free(uint16_t type)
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
#include "../us_guest_types.h"

#define TASK_TYPE_BASE 0x00AF5EE0u

void TaskType_Free(uint16_t type)
{
  rt_native_method_enter(0x00401A20u, "TaskType_Free", 1u, (uint64_t)(uint32_t)(type));
  GuestTaskTypeEntry *entry = (GuestTaskTypeEntry *)igi_ptr((uintptr_t)(TASK_TYPE_BASE + (uint32_t)(type & 0xffffu) * sizeof(GuestTaskTypeEntry)));
  if (entry->pooled != 0) {
    Pool_Free((Pool *)igi_ptr((uintptr_t)(TASK_TYPE_BASE + 0x0Cu + (uint32_t)(type & 0xffffu) * sizeof(GuestTaskTypeEntry))));
  }
  entry->used = 0;
  return;
}
