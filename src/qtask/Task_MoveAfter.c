/*
 * Project I.G.I. (2000) - decompiled function 00401BB0
 *
 * Name      : Task_MoveAfter
 * Module    : qtask
 * Signature : uint32_t Task_MoveAfter(int32_t task, int32_t after)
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

uint32_t Task_MoveAfter(int32_t task, int32_t after)
{
  uint32_t uintValue1;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((after + 0x14))));
  Task_Unlink(task);
  List_InsertBefore(after,task);
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x14)))) = uintValue1;
  return 0;
}
