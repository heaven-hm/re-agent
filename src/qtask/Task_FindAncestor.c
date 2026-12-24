/*
 * Project I.G.I. (2000) - decompiled function 00401CC0
 *
 * Name      : Task_FindAncestor
 * Module    : qtask
 * Signature : Task * Task_FindAncestor(Task * start, uint16_t type)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
#include "../us_guest_types.h"

Task * Task_FindAncestor(Task * start, uint16_t type)
{
  rt_native_method_enter(0x00401CC0u, "Task_FindAncestor", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((start))))), (uint64_t)(uint32_t)(type));
  GuestTask *startView = (GuestTask *)igi_ptr((uintptr_t)(start));
  uint32_t parentAddress = startView->parent;

  while (parentAddress != 0) {
    GuestTask *parent = (GuestTask *)igi_ptr(parentAddress);
    if (TaskType_IsA(parent->type, type)) {
      break;
    }
    parentAddress = parent->parent;
  }
  return (Task *)igi_ptr(parentAddress);

}
