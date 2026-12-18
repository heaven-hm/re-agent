/*
 * Project I.G.I. (2000) - decompiled function 004013B0
 *
 * Name      : Task_NewHead
 * Module    : qtask
 * Signature : Task * Task_NewHead(Task * task, uint16_t uint16Value, void * dataPtr)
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

Task * Task_NewHead(Task * task, uint16_t uint16Value, void * dataPtr)
{
  int32_t parent = (int32_t)igi_guest_addr((const void *)(task));
  uint32_t type = (uint32_t)(uint16Value);
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t alloc;

  alloc = Task_Alloc((Task *)(uintptr_t)(parent), (uint16_t)(type));
  if (parent != 0) {
    List_AddHead((List *)(uintptr_t)(parent + 8), (Node *)(uintptr_t)(alloc));
  }
  if ((CodePointer *)(&globalData_00a96ae0)[*(uint16_t *)(alloc + 0x1c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[*(uint16_t *)(alloc + 0x1c)])(alloc,arg);
  }
  return (Task *)igi_guest_ptr((uint32_t)(alloc));

}
