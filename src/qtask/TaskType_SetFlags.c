/*
 * Project I.G.I. (2000) - decompiled function 00401FA0
 *
 * Name      : TaskType_SetFlags
 * Module    : qtask
 * Signature : void TaskType_SetFlags(uint16_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskType_SetFlags(uint16_t arg1, uint32_t arg2)
{
  rt_native_method_enter(0x00401FA0u, "TaskType_SetFlags", 2u, (uint64_t)(uint32_t)(arg1), (uint64_t)(uint32_t)(arg2));
  uint32_t type = (uint32_t)(arg1);
  uint32_t flags = (uint32_t)(arg2);
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00af5f0c + (type & 0xffff) * 0x30)))) = flags | 0x20000000;
  return;

}
