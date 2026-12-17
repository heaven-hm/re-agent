/*
 * Project I.G.I. (2000) - decompiled function 004C1790
 *
 * Name      : QTaskList_Add
 * Module    : qtask
 * Signature : void QTaskList_Add(QTaskList * l, void * arg2)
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

void QTaskList_Add(QTaskList * l, void * arg2)
{
  rt_native_method_enter(0x004C1790u, "QTaskList_Add", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(l)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t * length = (int32_t *)igi_ptr((uintptr_t)(l));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  if (*length < length[1]) {
    length[*length + 2] = task;
    *length = *length + 1;
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_QTaskList_is_full_00547ef4)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
