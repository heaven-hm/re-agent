/*
 * Project I.G.I. (2000) - decompiled function 00401D50
 *
 * Name      : TaskEvent_UnmapSlot
 * Module    : qtask
 * Signature : void TaskEvent_UnmapSlot(uint8_t byteValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskEvent_UnmapSlot(uint8_t byteValue)
{
  rt_native_method_enter(0x00401D50u, "TaskEvent_UnmapSlot", 1u, (uint64_t)(uint32_t)(byteValue));
  uint32_t slot = (uint32_t)(byteValue) & 0xffu;
  /* Retail reads the slot's event id as a signed byte (`movsx ecx, byte ptr [eax+0xa969e0]`) and
     writes 0xff to the per-event mask table entry at 0x0054ff24 + id, then to the slot itself. */
  int32_t eventId = *(const int8_t *)igi_ptr((uintptr_t)(0x00A969E0u + slot));
  *(uint8_t *)igi_ptr((uintptr_t)((uint32_t)(0x0054FF24 + eventId))) = 0xff;
  *(uint8_t *)igi_ptr((uintptr_t)(0x00A969E0u + slot)) = 0xff;
  TaskType_UpdateMasks();
  return;
}
