/*
 * Project I.G.I. (2000) - decompiled function 004CE390
 *
 * Name      : Coll_SendEventAll
 * Module    : physics
 * Signature : uint32_t Coll_SendEventAll(uint32_t task, uint32_t slot, uint32_t arg, uint32_t param, uint32_t mask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_SendEventAll(uint32_t task, uint32_t slot, uint32_t arg, uint32_t param, uint32_t mask)
{
  rt_native_method_enter(0x004CE390u, "Coll_SendEventAll", 5u, (uint64_t)(uint32_t)(task), (uint64_t)(uint32_t)(slot), (uint64_t)(uint32_t)(arg), (uint64_t)(uint32_t)(param), (uint64_t)(uint32_t)(mask));
  int32_t intValue1;

  intValue1 = 0;
  do {
    Coll_SendEvent(task,slot,arg,((void *)igi_ptr((uintptr_t)(param))),mask,intValue1);
    intValue1 = intValue1 + 1;
  } while (intValue1 < 6);
  return 0;
}
