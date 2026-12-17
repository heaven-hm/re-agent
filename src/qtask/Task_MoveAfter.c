/*
 * Project I.G.I. (2000) - decompiled function 00401BB0
 *
 * Name      : Task_MoveAfter
 * Module    : qtask
 * Signature : void Task_MoveAfter(Task * task, Task * after)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

void Task_MoveAfter(Task * task, Task * after)
{
  GuestTask *taskView = (GuestTask *)igi_ptr((uintptr_t)(task));
  GuestTask *afterView = (GuestTask *)igi_ptr((uintptr_t)(after));
  uint32_t parentAddress = afterView->parent;

  Task_Unlink((Task *)taskView);
  List_InsertBefore((Node *)afterView, (Node *)taskView);
  taskView->parent = parentAddress;
  return;

}
