/*
 * Project I.G.I. (2000) - decompiled function 00401890
 *
 * Name      : TaskEvent_Set2
 * Module    : qtask
 * Signature : void TaskEvent_Set2(uint16_t event_type, int slot_index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskEvent_Set2(uint16_t event_type, int slot_index)
{
  rt_native_method_enter(0x00401890u, "TaskEvent_Set2", 2u, (uint64_t)(uint32_t)(event_type), (uint64_t)(uint32_t)(slot_index));
  uint32_t type = (uint32_t)(event_type);
  int32_t index = (int32_t)(slot_index);
  index = index * 6;
  (&globalData_0054f932)[index] = 1;
  *((uint16_t *)igi_ptr((uintptr_t)((&globalData_0054f930 + index)))) = type;
  (&globalData_0054f933)[index] = 0;
  return;

}
