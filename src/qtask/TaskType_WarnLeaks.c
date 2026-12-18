/*
 * Project I.G.I. (2000) - decompiled function 00401230
 *
 * Name      : TaskType_WarnLeaks
 * Module    : qtask
 * Signature : void TaskType_WarnLeaks(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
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
#define TASK_MAX_TYPES 0x180

void TaskType_WarnLeaks(void)
{
  rt_native_method_enter(0x00401230u, "TaskType_WarnLeaks", 0u);
  for (int32_t index = 0; index < TASK_MAX_TYPES; index++) {
    GuestTaskTypeEntry *entry = (GuestTaskTypeEntry *)igi_ptr((uintptr_t)(TASK_TYPE_BASE + (uint32_t)index * sizeof(GuestTaskTypeEntry)));
    if (entry->used != 0) {
      Warning_Show((const char *)igi_ptr((uintptr_t)(string_QTasktype_s_not_deallocated_0053616c)), TaskType_GetName((uint16_t)index));
    }
  }
  return;
}
