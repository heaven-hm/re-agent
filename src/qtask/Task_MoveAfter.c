/*
 * Project I.G.I. (2000) - decompiled function 00401BB0
 *
 * Name      : Task_MoveAfter
 * Module    : qtask
 * Signature : void Task_MoveAfter(int32_t parameter1,int32_t parameter2)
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

void Task_MoveAfter(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = *(uint32_t *)(parameter2 + 0x14);
  QTask_AllocateEvent(parameter1);
  List_InsertBefore(parameter2,parameter1);
  *(uint32_t *)(parameter1 + 0x14) = unsignedValue1;
  return;
}
