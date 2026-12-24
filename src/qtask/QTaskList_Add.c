/*
 * Project I.G.I. (2000) - decompiled function 004C1790
 *
 * Name      : QTaskList_Add
 * Module    : qtask
 * Signature : void QTaskList_Add(QTaskList * list, void * task)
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

void QTaskList_Add(QTaskList * list, void * task)
{
  rt_native_method_enter(0x004C1790u, "QTaskList_Add", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))));
  GuestQTaskList *self = (GuestQTaskList *)igi_ptr((uintptr_t)(list));
  uint32_t taskAddress = (uint32_t)igi_guest_addr((const void *)igi_ptr((uintptr_t)(task)));
  if (self->count < self->max) {
    self->items[self->count] = taskAddress;
    self->count = self->count + 1;
    return;
  }
  Error_Show((const char *)igi_ptr((uintptr_t)(string_QTaskList_is_full_00547ef4)));
  for (;;) {
  }
}
