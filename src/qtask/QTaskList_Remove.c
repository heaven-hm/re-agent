/*
 * Project I.G.I. (2000) - decompiled function 004C17C0
 *
 * Name      : QTaskList_Remove
 * Module    : qtask
 * Signature : void QTaskList_Remove(QTaskList * qTaskList, void * dataPtr)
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

void QTaskList_Remove(QTaskList * qTaskList, void * dataPtr)
{
  rt_native_method_enter(0x004C17C0u, "QTaskList_Remove", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qTaskList))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  GuestQTaskList * self = (GuestQTaskList *)igi_ptr((uintptr_t)(qTaskList));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t index;
  int32_t count;

  count = self->count;
  index = 0;
  if (0 < count) {
    do {
      if ((int32_t)self->items[index] == task) {
        self->count = count - 1;
        self->items[index] = self->items[count - 1];
        return;
      }
      index = index + 1;
    } while (index < count);
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Trying_to_remove_unrigistered_QT_00547f08)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
