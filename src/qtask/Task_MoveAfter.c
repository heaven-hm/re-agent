/*
 * Project I.G.I. (2000) - decompiled function 00401BB0
 *
 * Name      : Task_MoveAfter
 * Module    : qtask
 * Signature : void Task_MoveAfter(Task * task, Task * after)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

void Task_MoveAfter(Task * task, Task * after)
{
  rt_native_method_enter(0x00401BB0u, "Task_MoveAfter", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((after))))));
  GuestTask *taskView = (GuestTask *)igi_ptr((uintptr_t)(task));
  GuestTask *afterView = (GuestTask *)igi_ptr((uintptr_t)(after));
  uint32_t parentAddress = afterView->parent;

  Task_Unlink(((Task *)igi_ptr((uintptr_t)(taskView))));
  List_InsertBefore(((Node *)igi_ptr((uintptr_t)(afterView))), ((Node *)igi_ptr((uintptr_t)(taskView))));
  taskView->parent = parentAddress;
  return;

}
