/*
 * Project I.G.I. (2000) - decompiled function 004017C0
 *
 * Name      : TaskEvent_Alloc
 * Module    : qtask
 * Signature : uint32_t TaskEvent_Alloc(uint16_t type)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskEvent_Alloc(uint16_t type)
{
  rt_native_method_enter(0x004017C0u, "TaskEvent_Alloc", 1u, (uint64_t)(uint32_t)(type));
  uint32_t slot = 0x20u;
  uint32_t record = 0x0054f9f2u;

  while (record < 0x0054ff26u) {
    if (*((uint8_t *)igi_ptr((uintptr_t)record)) == 0) {
      uint32_t entry = 0x0054f930u + slot * 6u;
      uint8_t *entry_ptr = (uint8_t *)igi_ptr((uintptr_t)entry);

      entry_ptr[2] = 1;
      *(((uint16_t *)igi_ptr((uintptr_t)(entry_ptr)))) = type;
      entry_ptr[3] = 1;
      return slot;
    }
    record += 6u;
    slot += 1u;
  }
  Error_Show((const char *)igi_ptr((uintptr_t)(string_Unable_to_allocate_event_005361a8)));
  for (;;) {
  }
}
