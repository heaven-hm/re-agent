/*
 * Project I.G.I. (2000) - decompiled function 00401BB0
 *
 * Name      : Task_MoveAfter
 * Module    : qtask
 * Signature : uint32_t Task_MoveAfter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_MoveAfter(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;

  uVal1 = *(uint32_t *)(arg2 + 0x14);
  Task_Unlink(arg1);
  List_InsertBefore(arg2,arg1);
  *(uint32_t *)(arg1 + 0x14) = uVal1;
  return;
}
