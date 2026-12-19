/*
 * Project I.G.I. (2000) - decompiled function 004011D0
 *
 * Name      : TaskEvent_ResetAll
 * Module    : qtask
 * Signature : void TaskEvent_ResetAll(void)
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

#define TASK_EVENT_BASE 0x0054F930u
#define TASK_MAX_SLOTS 254

void TaskEvent_ResetAll(void)
{
  rt_native_method_enter(0x004011D0u, "TaskEvent_ResetAll", 0u);
  GuestTaskEvent *events = (GuestTaskEvent *)igi_ptr((uintptr_t)(TASK_EVENT_BASE));

  /* Mark every task-event slot free; type and flag are left untouched. */
  for (int32_t index = 0; index < TASK_MAX_SLOTS; index++) {
    events[index].used = 0;
  }
}
