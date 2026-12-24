/*
 * Project I.G.I. (2000) - decompiled function 004015D0
 *
 * Name      : Task_Unlink
 * Module    : qtask
 * Signature : void Task_Unlink(Task * start)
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

void Task_Unlink(Task * task)
{
  rt_native_method_enter(0x004015D0u, "Task_Unlink", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))));
  GuestTask *self = (GuestTask *)igi_ptr((uintptr_t)(task));
  if (self->parent != 0) {
    List_Remove(((Node *)igi_ptr((uintptr_t)(self))));
  }
  return;

}
