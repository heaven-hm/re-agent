/*
 * Project I.G.I. (2000) - decompiled function 004018C0
 *
 * Name      : TaskEvent_Free
 * Module    : qtask
 * Signature : uint32_t TaskEvent_Free(uint32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

#define TASK_EVENT_BASE 0x0054F930u

uint32_t TaskEvent_Free(uint32_t index)
{
  rt_native_method_enter(0x004018C0u, "TaskEvent_Free", 1u, (uint64_t)(uint32_t)(index));
  GuestTaskEvent *event = (GuestTaskEvent *)igi_ptr(
      (uintptr_t)(TASK_EVENT_BASE + (uint32_t)(index & 0xFFu) * sizeof(GuestTaskEvent)));

  /* Only the low byte indexes the 256-slot table; used marks the slot free. */
  event->used = 0;
  /* Retail leaves eax at 3*(index & 0xff): `lea eax,[eax+eax*2]` and the store is
   * `byte [eax*2 + base]`, so eax is half the byte offset, not the offset. */
  return 3u * (index & 0xFFu);
}
